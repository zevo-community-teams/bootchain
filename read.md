```bash

---

evolutia@fedora:~/Projects/zevo-scpu$ qemu-system-x86_64 \
    -drive file=Debug/zevo_scpu.bin,format=raw,if=floppy,index=0 \
    -m 512 \
    -cpu host \
    -enable-kvm \
    -no-reboot \
    -no-shutdown \
    -serial file:Debug/serial.log \
    -display gtk,zoom-to-fit=on

---

evolutia@fedora:~/Projects/zevo-scpu$ cat Debug/serial.log
S0D1S1P3S2L664KMAIN_64

---

evolutia@fedora:~/Projects/zevo-scpu$ qemu-system-x86_64 \
    -drive file=Debug/zevo_scpu.bin,format=raw,if=ide,index=0 \
    -m 512 \
    -cpu host \
    -enable-kvm \
    -no-reboot \
    -no-shutdown \
    -serial file:Debug/serial.log \
    -display gtk,zoom-to-fit=on
    
--- 

evolutia@fedora:~/Projects/zevo-scpu$ cat Debug/serial.log
S0D1S1P3S2L664KMAIN_64

---

evolutia@fedora:~/Projects/zevo-scpu$ mkdir -p iso_root/boot && \
cp Debug/zevo_scpu.bin iso_root/boot/kernel.bin && \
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
xorriso 1.5.8.pl02 : RockRidge filesystem manipulator, libburnia project.
Drive current: -outdev 'stdio:csrtos.iso'
Media current: stdio file, overwriteable
Media status : is blank
Media summary: 0 sessions, 0 data blocks, 0 data,  395g free
Added to ISO image: directory '/'='/home/evolutia/Projects/zevo-scpu/iso_root'
xorriso : UPDATE :       2 files added in 1 seconds
xorriso : UPDATE :       2 files added in 1 seconds
xorriso : NOTE : Copying to System Area: 32768 bytes from file '/home/evolutia/Projects/zevo-scpu/iso_root/boot/kernel.bin'
libisofs: NOTE : Aligned image size to cylinder size by 279 blocks
ISO image produced: 1024 sectors
Written to medium : 1024 sectors at LBA 0
Writing to 'stdio:csrtos.iso' completed successfully.

---

evolutia@fedora:~/Projects/zevo-scpu$ xorriso -indev csrtos.iso -boot_image any show_status
xorriso 1.5.8.pl02 : RockRidge filesystem manipulator, libburnia project.
xorriso : NOTE : Loading ISO image tree from LBA 0
xorriso : UPDATE :       3 nodes read in 1 seconds
xorriso : NOTE : Detected El-Torito boot information which currently is set to be discarded
Drive current: -indev 'csrtos.iso'
Media current: stdio file, overwriteable
Media status : is written , is appendable
Boot record  : El Torito , MBR cyl-align-on
Media summary: 1 session, 1024 data blocks, 2048k data,  395g free
Volume id    : 'CSRTOS'
------------------------------------
Status of loaded boot image        :
------------------------------------
Boot record  : El Torito , MBR cyl-align-on
Boot catalog : '/boot/boot.catalog'
Boot image   : '/boot/kernel.bin'
------------------------------------
Boot image settings for next commit:
------------------------------------
-boot_image any discard
-boot_image any bin_path=''
-boot_image any emul_type=no_emulation
-boot_image any platform_id=0x00
-boot_image any boot_info_table=off
-boot_image grub grub2_boot_info=off
-boot_image any load_size=2048
-boot_image any sel_crit=0000000000000000000000000000000000000000
-boot_image any id_string=00000000000000000000000000000000000000000000000000000000
-boot_image isolinux partition_entry=off
-boot_image any appended_part_as=mbr
-boot_image any system_area=''
-boot_image any partition_offset=0
-boot_image any partition_sec_hd=0
-boot_image any partition_hd_cyl=0
-boot_image any partition_cyl_align=auto
-boot_image grub partition_table=off
-boot_image any mbr_force_bootable=off
-boot_image any gpt_iso_bootable=off
-boot_image any gpt_iso_not_ro=off
-boot_image any appended_part_as=mbr
-boot_image any appended_gpt_with_gaps=off
-boot_image any part_like_isohybrid=off
-boot_image any iso_mbr_part_type=default
-boot_image any gpt_disk_guid=random
-boot_image any chrp_boot_part=off
-boot_image any prep_boot_part=''
-boot_image any efi_boot_part=''
-boot_image any hfsplus_serial=0000000000000000
-boot_image any hfsplus_block_size=0
-boot_image any apm_block_size=0
------------------------------------

---

evolutia@fedora:~/Projects/zevo-scpu$ xorriso -indev csrtos.iso -report_el_torito plain
xorriso 1.5.8.pl02 : RockRidge filesystem manipulator, libburnia project.
xorriso : NOTE : Loading ISO image tree from LBA 0
xorriso : UPDATE :       3 nodes read in 1 seconds
xorriso : NOTE : Detected El-Torito boot information which currently is set to be discarded
Drive current: -indev 'csrtos.iso'
Media current: stdio file, overwriteable
Media status : is written , is appendable
Boot record  : El Torito , MBR cyl-align-on
Media summary: 1 session, 1024 data blocks, 2048k data,  395g free
Volume id    : 'CSRTOS'
El Torito catalog  : 33  1
El Torito cat path : /boot/boot.catalog
El Torito images   :   N  Pltf  B   Emul  Ld_seg  Hdpt  Ldsiz         LBA
El Torito boot img :   1  BIOS  y   none  0x0000  0x00      4          34
El Torito img path :   1  /boot/kernel.bin

---

evolutia@fedora:~/Projects/zevo-scpu$ xorriso -indev csrtos.iso -toc
xorriso 1.5.8.pl02 : RockRidge filesystem manipulator, libburnia project.
xorriso : NOTE : Loading ISO image tree from LBA 0
xorriso : UPDATE :       3 nodes read in 1 seconds
xorriso : NOTE : Detected El-Torito boot information which currently is set to be discarded
Drive current: -indev 'csrtos.iso'
Media current: stdio file, overwriteable
Media status : is written , is appendable
Boot record  : El Torito , MBR cyl-align-on
Media summary: 1 session, 1024 data blocks, 2048k data,  395g free
Volume id    : 'CSRTOS'
Drive current: -indev 'csrtos.iso'
Drive access : exclusive:unrestricted
Drive type   : vendor 'YOYODYNE' product 'WARP DRIVE' revision 'FX01'
Media current: stdio file, overwriteable
Media status : is written , is appendable
Media blocks : 1024 readable , 207191934 writable , 207192958 overall
Boot record  : El Torito , MBR cyl-align-on
Boot catalog : '/boot/boot.catalog'
Boot image   : '/boot/kernel.bin'
ISO offers   : Rock_Ridge
ISO loaded   : Rock_Ridge
TOC layout   : Idx ,  sbsector ,       Size , Volume Id
ISO session  :   1 ,         0 ,      1024s , CSRTOS
Media summary: 1 session, 1024 data blocks, 2048k data,  395g free
Media nwa    : 1024s

---

evolutia@fedora:~/Projects/zevo-scpu$ qemu-system-x86_64 \
    -drive file=csrtos.iso,format=raw,media=cdrom \
    -m 512 \
    -cpu host \
    -enable-kvm \
    -smp cores=4,threads=1 \
    -no-reboot \
    -no-shutdown \
    -vga std \
    -display gtk,zoom-to-fit=on \
    -d int,cpu_reset,in_asm,cpu,exec \
    -D Debug/qemude.log \
    -serial file:Debug/serial.log

---

evolutia@fedora:~/Projects/zevo-scpu$ lsblk
NAME        MAJ:MIN RM   SIZE RO TYPE MOUNTPOINTS
sda           8:0    1   7.4G  0 disk 
└─sda1        8:1    1     2M  0 part 
zram0       251:0    0   5.5G  0 disk [SWAP]
nvme0n1     259:0    0 476.9G  0 disk 
├─nvme0n1p1 259:1    0   600M  0 part /boot/efi
├─nvme0n1p2 259:2    0     1G  0 part /boot
└─nvme0n1p3 259:3    0 475.4G  0 part /home
                                      /
--- 

evolutia@fedora:~/Projects/zevo-scpu$ sudo dd if=csrtos.iso of=/dev/sda bs=4M status=progress conv=fsync
[sudo] password for evolutia: 
0+1 records in
0+1 records out
2097152 bytes (2.1 MB, 2.0 MiB) copied, 0.265521 s, 7.9 MB/s

---

evolutia@fedora:~/Projects/zevo-scpu$ sudo qemu-system-x86_64 \
    -drive file=/dev/sda,format=raw,snapshot=on \
    -boot order=c \
    -m 512 \
    -no-reboot \
    -no-shutdown \
    -d int,cpu_reset \
    -D Debug/qemude.log \
    -serial file:Debug/serial.log \
    -display gtk

---

evolutia@fedora:~/Projects/zevo-scpu$

---

```

