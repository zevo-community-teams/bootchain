## Resenha Musical -  Milton Nascimento - Coração de Estudante 

---

<h3>https://www.youtube.com/watch?v=mhquwqxt6WE</h3>

---

# The Gnu Sources Blue Student Heart Chain Projects

https://github.com/user-attachments/assets/0d4fa4dc-c0ba-4860-8bcc-565902fd00b4

---

# The El Torito No-Emulation Boot Chain Baremetal x86-64 system

## Abstract

The Booting a bare-metal x86-64 system from an ISO 9660 optical image via the **El Torito No-Emulation** specification requires coordinating BIOS INT 13h extensions, 2048-byte sector geometry, real-to-protected and protected-to-long mode transitions, paging tables, and linker-defined address budgets without relying on an external boot manager. In this paper, we present a complete systems audit and debug study of the **ZEVO** multi-stage boot pipeline (`linker.ld`, `zevo_scpu_stage00.c`, `zevo_scpu_stage01.c`, `zevo_scpu_stage02.c`, `zevo_scpu_stage03.c`, and `main.c`), alongside empirical `xorriso` and `qemu-system-x86_64` execution traces. While raw 512-byte disk booting reaches `kmain` (`S0D1S1P3S2L664KMAIN_64`), our line-by-line audit uncovers concrete defects in El Torito state propagation (`0x0506`/`0x0508`), volume descriptor scanning, load-address vs. VMA alignment, stack vs. page-table placement, and `xorriso` `-boot-load-size` sizing that prevent reliable, issue-free El Torito no-emulation live CD-ROM booting.

---

## 1. End-to-End Boot Pipeline and Memory Architecture

### 1.1 Stage Budgets and Linker Layout (`linker.ld`)

ZEVO links five non-overlapping `PT_LOAD` segments (`FLAGS(7)` = RWE) into an `elf64-x86-64` image with `ENTRY(_start)`:

| Stage | Section & Entry | Linked VMA & LMA (`AT`) | Budget | Execution Mode & Role |
| --- | --- | --- | --- | --- |
| **Stage 00** | `.boot_stage00` (`_start`) | `0x00007C00` (relocated to `0x0600`) | 512 B (510 B + `0xAA55`) | RM16 stub/MBR; COM1 init (`0x3F8`, 115200 8N1); BDA scratch init; EDD check; ISO BRVD & catalog load |
| **Stage 01** | `.boot_stage01` (`stage01_entry`) | `0x00008000` (stub CD load target `0x9000`) | 10,240 B (`0x2800`) | RM16 & PM32-to-RM16 copy helper; Fast A20 (`0x92`); loads Stages 02–04 (2048B EDD, 512B EDD, or 512B CHS); enters PM32 |
| **Stage 02** | `.boot_stage02` (`stage02_entry`) | `0x00010000` | 24,576 B (`0x6000`) | PM32 to LM64; checks `CPUID.80000001H:EDX[29]`; builds 4 GiB identity map (`2048 x 2 MiB`) at `0x00070000`; enables PAE, LME, PG |
| **Stage 03** | `.boot_stage03` (`stage03_entry`) | `0x00020000` | 32,768 B (`0x8000`) | Pure LM64 trampoline; sets stack, updates breadcrumbs/UART/VGA, calls `kmain` |
| **Stage 04** | `.stage04_kernel` (`kmain`) | `0x00100000` | 131,072 B (`0x20000`) | Freestanding C90 64-bit kernel entry (`kmain`) and core sections |

### 1.2 Shared Low-Memory Scratch Map (`0x0500`–`0x05FF`)

ZEVO relies on flat/identity-mapped low memory (`DS=0` in RM16; flat `0x10` data segment in PM32 and LM64) to pass boot metadata and status codes across stages:

* `0x0500` (1 B): BIOS drive number (`DL`).
* `0x0501` (1 B): Stage/status character (`'0'`, `'1'`, `'P'`, `'2'`, `'L'`, `'3'`, `'K'`, or error code).
* `0x0502..0x0505` (4 B): Magic `'ZEVO'` (`0x5A45564F` little-endian).
* `0x0506` (1 B): Media mode flag (`1` intended for 2048-byte El Torito CD path).
* `0x0508..0x050B` (4 B): El Torito base LBA offset.
* `0x0520..0x052F` (16 B): Stage 01 EDD Disk Address Packet (DAP).
* `0x0530..0x0531` (2 B) & `0x0532..0x0533` (2 B): CHS sectors-per-track and heads count.
* `0x0540..0x0541` (2 B), `0x0542..0x0545` (4 B), `0x0546..0x0547` (2 B): Stage 04 chunk offset, chunk index (`0..3`), and saved RM16 `SP`.
* `0x05F2`, `0x05F4`, `0x05F8`, `0x05FC`, `0x05FE`: El Torito scan count, catalog LBA, default entry LBA, converted 2048B block count, and catalog state word.

---

## 2. Line-by-Line Audit of All Shared Algorithm Files

### 2.1 Linker Script (`linker.ld`)

1. **Non-contiguous `PT_LOAD` segments and full-budget padding:** Each output section sets `. = MAX(., __stageXX_start + STAGEXX_SIZE)`. If `objcopy -O binary` is run on the full ELF without `-j` section filtering, zero-filled gaps between `0x00007C00`, `0x00008000`, `0x00010000`, `0x00020000`, and `0x00100000` expand the flat binary to over `1 MiB` (`0x120000`), and each stage is padded to its maximum budget rather than its actual code+data+BSS footprint.
2. **Discarded sections:** `/DISCARD/` drops `.eh_frame`, `.eh_frame_hdr`, `.rela.*`, notes, and comments. Because `zevo_scpu_stage00.c`..`stage03.c` and `main.c` use `naked` assembly or freestanding C without dynamic relocations, discarding `.rela.*` is safe only when no unresolved static relocations remain in the final link; any remaining relocation in a linked ELF causes `ld` errors or unresolved references.
3. **Stage 00 signature placement:** `. = __stage00_start + STAGE00_SIZE - 2; SHORT(0xAA55);` enforces the 512-byte MBR boot signature at bytes `510..511` and asserts `__stage00_code_end <= __stage00_start + 510`.

### 2.2 Stage 00 (`zevo_scpu_stage00.c`)

1. **Entry & stack setup (`_start`):** Disables interrupts (`cli`), zeros `DS`, `ES`, `SS`, sets `SP = 0x7A00` (giving `0x7A00..0x7C00` = 512 B below the `0x7C00` boot sector), sets `cld`, saves `DL` at `0x0500`, writes `'0'` at `0x0501` and `'ZEVO'` at `0x0502`, and initializes `0x05FE = 0` and `0x05F2 = 16`.
2. **COM1 & `S0` log:** Programs `0x3F8..0x3FC` for 115200 baud (divisor `1`), 8N1, FIFO enabled (`0xC7`), DTR/RTS (`0x0B`), then logs `"S0"` at VGA `0xB8000` offset `0` and COM1.
3. **EDD probe & branching:** Calls `INT 13h, AH=41h, BX=0x55AA`. If carry is set (`jc`), branches to `.L_s00_load_disk` (512B CHS read of 10 sectors from `0/0/2` to `0x7E00` and `lretw` to `[s01_entry]`). If `BX == 0xAA55`, branches to `.L_s00_eltorito_boot`.
* **Audit Defect 1 (Critical — Missing `0x0506` and `0x0508` initialization):** In `.L_s00_eltorito_boot`, Stage 00 **never sets `%ds:0x0506 = 1**` nor stores the El Torito boot image LBA into `%ds:0x0508`. Stage 01 later tests `cmpb $1, 0x0506` to enter `.L_s01_edd_cd2048` and adds `0x0508` to compute CD LBAs. Leaving `0x0506` unwritten causes Stage 01 to take the 512-byte path on an El Torito CD boot!
* **Audit Defect 2 (High — Premature abort in `.L_s00_scan_vd`):** Starting at 2048B LBA `16` for up to `32` iterations (`BP`), `.L_s00_scan_vd` checks `1(%bx)` for `"CD00"` (`0x30304443`) and `5(%bx)` for `'1'` (`0x31`). If either check fails, it immediately jumps to `.L_s00_load_disk` instead of incrementing `%ecx`, decrementing `%bp`, and looping until `0xFF` (terminator) or `BP == 0`.
* **Audit Defect 3 (High — Load address `0x9000` vs. Stage 01 linked VMA `0x8000`):** `.L_s00_found_brvd` validates the Boot Record Volume Descriptor (`type == 0`), reads the boot catalog, checks validation header `0x01` and key `0xAA55` at `+0x1E`, checks default entry boot indicator `0x88` at `+0x20`, converts 512B sector count at `+0x26` to 2048B blocks `(dx + 3) >> 2`, loads that many 2048B blocks from entry LBA `0x28(%bx)` into `0x0000:0x9000`, and jumps to `0x0000:0x9000`. However, Stage 01 is linked at `0x00008000`, creating a `0x1000`-byte VMA-vs-load-address discrepancy if any absolute address or symbol offset is assumed.
* **Audit Defect 4 (Medium — 32-bit push/pop in `.code16` `.L_s00_read_lba2048`):** Uses `pushl $0` and `pushl %ecx` inside `.code16` to construct the 16-byte DAP on the stack (`0x10`, `0`, `AX`, `DI`, `0`, `0..3:ECX`, `4..7:0`), pops with `addw $16, %sp`, and restores `SI`, `CX`, `BX`. While balanced on `0x10` push instructions, `AX` and `DI` are modified and must be set prior to every call; `pushl` also assumes an 80386+ CPU (valid on x86-64).



### 2.3 Stage 01 (`zevo_scpu_stage01.c`)

1. **Entry & A20:** Sets `DS=ES=FS=GS=SS=0`, `SP=0x7C00`, saves non-zero `DL` to `0x0500`, sets status `'1'` at `0x0501`, logs `"S1"` to VGA and COM1, and enables A20 via port `0x92` (`bit 1` set, `bit 0` reset-bit masked off with `andb $0xFE`).
2. **EDD vs. CHS selection:** Checks `INT 13h AH=41h` and `CX & 1` (EDD device access subset). If `0x0506 == 1`, enters `.L_s01_edd_cd2048`; otherwise runs the 512B EDD path (`LBA 66` -> `0x1000:0000` 48 sectors; `LBA 194` -> `0x2000:0000` 64 sectors; Stage 04 `4 x 64` sectors from `1986` via `0x3000:0000` into `0x00100000+`) or the 512B CHS fallback.
* **Audit Defect 5 (High — Hardcoded CD block offsets & buffer margin in `.L_s01_edd_cd2048`):** Stage 02 reads `13` 2048B blocks (`26,624` B) from `base + 16` into `0x5000:0000` (`0x50000..0x56800`) and copies `24,576` B from `0x0000:0x5400` to `0x1000:0000` (`0x10000`). Stage 03 reads `17` 2048B blocks (`34,816` B) from `base + 48` into `0x5000:0000` (`0x50000..0x58800`) and copies `32,768` B from `0x0000:0x5400` (`0x5400..0xD400`) to `0x2000:0000` (`0x20000`). Stage 04 reads `17` 2048B blocks into `0x3000:0000` (`0x30000..0x38800`) and calls `.L_s01_pm32_copy_s04_chunk` four times to copy `32,768` B from `0x00030000 + [0x0540]` to `0x00100000 + chunk_idx * 32768`. Hardcoding `base + 16`, `base + 48`, and `base + 496 + chunk*16` assumes exact fixed offsets inside the ISO/CD layout rather than dynamically locating stage extents.


3. **PM32 entry & GDT:** Loads 5-entry GDT (`0x00` null, `0x08` 32-bit code `0x00CF9A000000FFFF`, `0x10` 32-bit data `0x00CF92000000FFFF`, `0x18` 16-bit code `0x00009A000000FFFF`, `0x20` 16-bit data `0x000092000000FFFF`), sets `CR0.PE` (`bit 0`), far-jumps `ljmpl $0x08, $.L_s01_pm32_entry`, sets `ESP = 0x7C00`, writes `'P'` and `"P3"`, passes `DL` in `EDX`, and jumps to `stage02_entry`.
* **Audit Defect 6 (Medium — Real-mode return segment & 16-bit addressing in `.L_s01_pm32_copy_s04_chunk`):** After copying a 32 KiB chunk in 32-bit mode (`ESP = 0x7000`), it switches to selector `0x20` (16-bit data), jumps to `0x18:.L_s01_helper_pm16`, clears `CR0.PE`, and executes `ljmpw $0x0000, $.L_s01_helper_rm16` before restoring `SP` from `0x0546`. This requires `.L_s01_helper_rm16` to lie in the first `64 KiB` (`< 0x10000`) with `CS = 0x0000` matching its linear address.



### 2.4 Stage 02 (`zevo_scpu_stage02.c`)

1. **PM32 setup & Long Mode check:** Sets `ESP = 0x7C00`, writes `'2'` and `"S2"`, queries `CPUID` leaf `0x80000000` (`>= 0x80000001`) and leaf `0x80000001` `EDX[29]` (`0x20000000`, Long Mode). Halts with `"E3"` if unsupported.
2. **4 GiB identity paging:** Zeros `6` pages (`24 KiB`) at `0x00070000..0x00076000`, wires `PML4[0] -> 0x71003` (PDPT), `PDPT[0..3] -> 0x72003..0x75003` (four Page Directories), and fills `2048` 2 MiB PDEs (`0x83` = `P | RW | PS`) covering `0x00000000..0xFFFFFFFF`.
3. **Long Mode activation & LM64 jump:** Sets `CR3 = 0x00070000`, `CR4.PAE` (`bit 5`), `IA32_EFER.LME` (`0xC0000080`, `bit 8`), and `CR0.PG` (`bit 31`), loads 64-bit GDT (`0x08` code `0x00AF9A000000FFFF` with `L=1, D=0`; `0x10` data `0x00CF92000000FFFF`), far-jumps to `.L_s02_lm64_entry`, logs `"L6"`, and jumps to `stage03_entry` with `DL` in `RDL`.
* **Audit Defect 7 (Medium — Stack pointer `0x80000` adjacent to page tables `0x70000..0x76000`):** Setting `RSP = 0x0000000000080000` places the top of stack right above the 24 KiB page tables (`0x00070000..0x00076000`). Any stack growth exceeding `24 KiB` (`0x76000` downward) or stage-budget overlap (`0x20000..0x28000` for Stage 03) should be guarded by placing the 64-bit stack in a dedicated non-overlapping region (e.g., `0x00090000` or an explicit `.bss` stack buffer).

### 2.5 Stage 03 (`zevo_scpu_stage03.c`) and Stage 04 (`main.c`)

1. **Stage 03 (`stage03_entry`):** Sets 64-bit segment selectors (`0x10`), `RSP = 0x00080000`, saves non-zero `DL` to `0x0500`, writes `'3'` at `0x0501` and `"64"` to VGA (`0xB801C`) and COM1, and calls `kmain`. If `kmain` returns, loops on `cli; hlt`.
2. **Stage 04 (`kmain` in `main.c`):** Uses strict freestanding C90 (`unsigned short`, `unsigned char`, `unsigned int`, `unsigned long`), writes `'K'` to `0x0501` and `"K6"` (`0x2F4B`, `0x2F36`) to `VGA_TEXT_BASE[16..17]`, transmits `"KMAIN_64\r\n"` over COM1 (`0x3F8` / `0x3FD`), and halts in an infinite `cli; hlt` loop.
* **Audit Note 8 (Freestanding ABI):** `kmain` performs no floating-point or SIMD operations and requires no `libc` calls, making it safe before SSE/AVX initialization. However, because interrupts are disabled (`cli`) and no IDT is installed yet, any non-maskable interrupt (NMI) or exception (e.g., `#DF` on stack overflow) would halt or triple-fault/reset the CPU.

---

## 3. Audit of Shared Build, ISO Generation, and QEMU/Hardware Traces

### 3.1 Successful Raw Disk Boot vs. El Torito ISO Configuration

* **Raw 512-byte disk (`Debug/zevo_scpu.bin`):** Launching `qemu-system-x86_64 -drive file=Debug/zevo_scpu.bin,format=raw,if=ide,index=0` produces `S0D1S1P3S2L664KMAIN_64` in `Debug/serial.log`, confirming that Stage 00's 512B CHS fallback (`D1`), Stage 01's PM32 transition (`P3`), Stage 02's long-mode transition (`L6`), Stage 03 (`64`), and Stage 04 (`KMAIN_64`) work end-to-end on a raw 512B disk image.
* **ISO generation (`xorriso -as mkisofs`):** The shared command uses:

```bash
xorriso -as mkisofs \
    -iso-level 3 \
    -full-iso9660-filenames \
    -volid "CSRTOS" \
    -eltorito-boot boot/kernel.bin \
    -eltorito-catalog boot/boot.catalog \
    -no-emul-boot \
    -boot-load-size 4 \
    -isohybrid-mbr iso_root/boot/kernel.bin \
    -output csrtos.iso \
    iso_root/

```


`xorriso -indev csrtos.iso -report_el_torito plain` confirms:
* El Torito catalog at LBA `33` (`1` block), boot image `/boot/kernel.bin` at LBA `34`, `Emul = none` (No-Emulation), `Ld_seg = 0x0000`, `Ldsiz = 4` (in 512-byte virtual sectors = `2048` bytes = `1` CD block).
* **Audit Defect 9 (High — `-boot-load-size 4` and `-isohybrid-mbr` interaction):** Passing `-boot-load-size 4` tells the El Torito initial/default entry to load only `4 x 512 = 2048` bytes (`1` CD block of 2048B) rather than the full stage image size (rounded up to a multiple of 4 512-byte sectors / 2048-byte blocks). Furthermore, combining `-eltorito-boot` with `-isohybrid-mbr` places a 32,768-byte system area at LBA `0` while keeping the El Torito boot image at LBA `34`. Without fixing `0x0506`/`0x0508` in Stage 00, matching `-boot-load-size` to the actual boot image size in 512B sectors (a multiple of `4`), and ensuring all stage payloads exist at their expected offsets on the ISO, El Torito CD booting remains fragile.


* **Debug logging overhead & `dd` to `/dev/sda`:**
* Running QEMU with `-d int,cpu_reset,in_asm,cpu,exec` logs every executed instruction and CPU state change (`in_asm,cpu,exec`), generating massive log files (`Debug/qemude.log`) and slowing execution dramatically—especially under `-enable-kvm` with `-cpu host`. For targeted debugging, use `-d int,cpu_reset` first, and enable `in_asm,cpu` only over a narrow window or via GDB/QEMU monitor.
* Writing `csrtos.iso` (`2,097,152` bytes = `2.0 MiB`) to `/dev/sda` (`7.4G` removable drive) and booting via `-drive file=/dev/sda,format=raw,snapshot=on -boot order=c` exercises hard-disk/hybrid boot paths (`order=c` = first hard disk, where `0x0506` is not set to `1`), whereas `-drive file=csrtos.iso,format=raw,media=cdrom` exercises optical ATAPI/CD-ROM boot paths.


---

## 4. Concrete Fixes Required for a Clean, Issue-Free No-Emulation Live CD-ROM

1. **Set El Torito state in Stage 00 (`.L_s00_eltorito_boot`):** Write `movb $1, %ds:0x0506` and store the boot LBA (`0` or catalog entry LBA) in `%ds:0x0508` so Stage 01 reliably enters `.L_s01_edd_cd2048`.
2. **Fix Volume Descriptor scanning (`.L_s00_scan_vd`):** Advance `%ecx` and loop `%bp` when a sector at LBA `>= 16` does not match `"CD001"`, branching to `.L_s00_load_disk` only on `jc`, type `0xFF` terminator, or scan exhaustion.
3. **Align load addresses with linked VMAs and stage sizes:** Ensure Stage 01's linked VMA matches its actual load address (`0x00008000` or `0x00009000` consistently across linker script, Stage 00, and `xorriso` `-boot-load-size <N>` where `N` is a multiple of `4` covering the full stage image).
4. **Isolate stack and page tables:** Move the 64-bit stack (`RSP`) away from `0x00080000` / `0x00070000..0x00076000` into a dedicated region with explicit size bounds, and keep `-d` flags scoped to `int,cpu_reset` during routine boot verification.
