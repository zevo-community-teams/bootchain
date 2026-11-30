```bash

---

<h3>OBS: BUILDING ON FEDORA 43 WITHIN IDE ECLIPSE CDT</h3> 

---

make all 
Building file: ../src/ring-boot/sources/zevo_scpu_stage00.c
Invoking: GCC C Compiler
gcc -c -m64 -mcmodel=kernel -march=znver2 -mtune=znver2 -mstackrealign -ffreestanding -fno-stack-protector -mno-red-zone -fno-builtin -fno-pie -fno-pic -fno-asynchronous-unwind-tables -fno-omit-frame-pointer -fno-tree-loop-distribute-patterns -std=c90 -I/usr/include -I/usr/include/GL -I/usr/include/AL -I"/home/evolutia/Projects/zevo-scpu/src" -I"/home/evolutia/Projects/zevo-scpu/src/ring-boot" -I"/home/evolutia/Projects/zevo-scpu/src/ring-boot/headers" -I"/home/evolutia/Projects/zevo-scpu/src/ring-boot/sources" -I"/home/evolutia/Projects/zevo-scpu/src/ring-zero" -I"/home/evolutia/Projects/zevo-scpu/src/ring-zero/headers" -I"/home/evolutia/Projects/zevo-scpu/src/ring-zero/sources" -I"/home/evolutia/Projects/zevo-scpu/src/ring-one" -I"/home/evolutia/Projects/zevo-scpu/src/ring-one/headers" -I"/home/evolutia/Projects/zevo-scpu/src/ring-one/sources" -I"/home/evolutia/Projects/zevo-scpu/src/ring-two" -I"/home/evolutia/Projects/zevo-scpu/src/ring-two/headers" -I"/home/evolutia/Projects/zevo-scpu/src/ring-two/sources" -I"/home/evolutia/Projects/zevo-scpu/src/ring-tree" -I"/home/evolutia/Projects/zevo-scpu/src/ring-tree/headers" -I"/home/evolutia/Projects/zevo-scpu/src/ring-tree/sources" -I"/home/evolutia/Projects/zevo-scpu/src/ring-test" -I"/home/evolutia/Projects/zevo-scpu/src/ring-test/headers" -I"/home/evolutia/Projects/zevo-scpu/src/ring-test/sources" -Og -g3 -pedantic -Wall -Wextra -Werror -Wconversion -c -fmessage-length=0 -Wlong-long -Woverlength-strings -v -ansi -pthread -MMD -MP -MF"src/ring-boot/sources/zevo_scpu_stage00.d" -MT"src/ring-boot/sources/zevo_scpu_stage00.o" -o "src/ring-boot/sources/zevo_scpu_stage00.o" "../src/ring-boot/sources/zevo_scpu_stage00.c"
Using built-in specs.
COLLECT_GCC=/usr/bin/gcc
OFFLOAD_TARGET_NAMES=nvptx-none:amdgcn-amdhsa
OFFLOAD_TARGET_DEFAULT=1
Target: x86_64-redhat-linux
Configured with: ../configure --enable-bootstrap --enable-languages=c,c++,fortran,objc,obj-c++,ada,go,d,m2,cobol,lto --prefix=/usr --mandir=/usr/share/man --infodir=/usr/share/info --with-bugurl=https://bugzilla.redhat.com/ --enable-shared --enable-threads=posix --enable-checking=release --enable-multilib --with-system-zlib --enable-__cxa_atexit --disable-libunwind-exceptions --enable-gnu-unique-object --enable-linker-build-id --with-gcc-major-version-only --enable-libstdcxx-backtrace --with-libstdcxx-zoneinfo=/usr/share/zoneinfo --with-linker-hash-style=gnu --enable-plugin --enable-initfini-array --with-isl=/builddir/build/BUILD/gcc-15.3.1-build/gcc-15.3.1-20260722/obj-x86_64-redhat-linux/isl-install --enable-offload-targets=nvptx-none,amdgcn-amdhsa --enable-offload-defaulted --without-cuda-driver --enable-gnu-indirect-function --enable-cet --with-tune=generic --with-arch_32=i686 --build=x86_64-redhat-linux --with-build-config=bootstrap-lto --enable-link-serialization=1 --disable-libssp
Thread model: posix
Supported LTO compression algorithms: zlib zstd
gcc version 15.3.1 20260722 (Red Hat 15.3.1-1) (GCC) 
COLLECT_GCC_OPTIONS='-fdiagnostics-color=always' '-m64' '-mcmodel=kernel' '-march=znver2' '-mtune=znver2' '-mstackrealign' '-ffreestanding' '-fno-stack-protector' '-mno-red-zone' '-fno-builtin' '-fno-pic' '-fno-asynchronous-unwind-tables' '-fno-omit-frame-pointer' '-fno-tree-loop-distribute-patterns' '-std=c90' '-Og' '-g3' '-Wpedantic' '-Wall' '-Wextra' '-Wconversion' '-fmessage-length=0' '-Wlong-long' '-Woverlength-strings' '-ansi' '-pthread' '-Werror' '-v' '-I' '/usr/include' '-I' '/usr/include/GL' '-I' '/usr/include/AL' '-I' '/home/evolutia/Projects/zevo-scpu/src' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-boot' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-boot/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-boot/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-zero' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-zero/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-zero/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-one' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-one/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-one/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-two' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-two/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-two/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-tree' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-tree/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-tree/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-test' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-test/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-test/sources' '-c' '-MMD' '-MP' '-MF' 'src/ring-boot/sources/zevo_scpu_stage00.d' '-MT' 'src/ring-boot/sources/zevo_scpu_stage00.o' '-o' 'src/ring-boot/sources/zevo_scpu_stage00.o' '-dumpdir' 'src/ring-boot/sources/'
 /usr/libexec/gcc/x86_64-redhat-linux/15/cc1 -quiet -v -I /usr/include -I /usr/include/GL -I /usr/include/AL -I /home/evolutia/Projects/zevo-scpu/src -I /home/evolutia/Projects/zevo-scpu/src/ring-boot -I /home/evolutia/Projects/zevo-scpu/src/ring-boot/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-boot/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-zero -I /home/evolutia/Projects/zevo-scpu/src/ring-zero/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-zero/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-one -I /home/evolutia/Projects/zevo-scpu/src/ring-one/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-one/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-two -I /home/evolutia/Projects/zevo-scpu/src/ring-two/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-two/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-tree -I /home/evolutia/Projects/zevo-scpu/src/ring-tree/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-tree/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-test -I /home/evolutia/Projects/zevo-scpu/src/ring-test/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-test/sources -MMD src/ring-boot/sources/zevo_scpu_stage00.d -MF src/ring-boot/sources/zevo_scpu_stage00.d -MP -MT src/ring-boot/sources/zevo_scpu_stage00.o -dD -D_REENTRANT ../src/ring-boot/sources/zevo_scpu_stage00.c -quiet -dumpdir src/ring-boot/sources/ -dumpbase zevo_scpu_stage00.c -dumpbase-ext .c -m64 -mcmodel=kernel -march=znver2 -mtune=znver2 -mstackrealign -mno-red-zone -g3 -Og -Wpedantic -Wall -Wextra -Wconversion -Wlong-long -Woverlength-strings -Werror -std=c90 -ansi -version -fdiagnostics-color=always -ffreestanding -fno-stack-protector -fno-builtin -fno-pic -fno-asynchronous-unwind-tables -fno-omit-frame-pointer -fno-tree-loop-distribute-patterns -fmessage-length=0 -o /tmp/ccg4I4lk.s
GNU C89 (GCC) version 15.3.1 20260722 (Red Hat 15.3.1-1) (x86_64-redhat-linux)
	compiled by GNU C version 15.3.1 20260722 (Red Hat 15.3.1-1), GMP version 6.3.0, MPFR version 4.2.2, MPC version 1.3.1, isl version isl-0.24-GMP

GGC heuristics: --param ggc-min-expand=100 --param ggc-min-heapsize=131072
ignoring nonexistent directory "/usr/lib/gcc/x86_64-redhat-linux/15/include-fixed"
ignoring nonexistent directory "/usr/lib/gcc/x86_64-redhat-linux/15/../../../../x86_64-redhat-linux/include"
ignoring duplicate directory "/usr/include"
  as it is a non-system directory that duplicates a system directory
#include "..." search starts here:
#include <...> search starts here:
 /usr/include/GL
 /usr/include/AL
 /home/evolutia/Projects/zevo-scpu/src
 /home/evolutia/Projects/zevo-scpu/src/ring-boot
 /home/evolutia/Projects/zevo-scpu/src/ring-boot/headers
 /home/evolutia/Projects/zevo-scpu/src/ring-boot/sources
 /home/evolutia/Projects/zevo-scpu/src/ring-zero
 /home/evolutia/Projects/zevo-scpu/src/ring-zero/headers
 /home/evolutia/Projects/zevo-scpu/src/ring-zero/sources
 /home/evolutia/Projects/zevo-scpu/src/ring-one
 /home/evolutia/Projects/zevo-scpu/src/ring-one/headers
 /home/evolutia/Projects/zevo-scpu/src/ring-one/sources
 /home/evolutia/Projects/zevo-scpu/src/ring-two
 /home/evolutia/Projects/zevo-scpu/src/ring-two/headers
 /home/evolutia/Projects/zevo-scpu/src/ring-two/sources
 /home/evolutia/Projects/zevo-scpu/src/ring-tree
 /home/evolutia/Projects/zevo-scpu/src/ring-tree/headers
 /home/evolutia/Projects/zevo-scpu/src/ring-tree/sources
 /home/evolutia/Projects/zevo-scpu/src/ring-test
 /home/evolutia/Projects/zevo-scpu/src/ring-test/headers
 /home/evolutia/Projects/zevo-scpu/src/ring-test/sources
 /usr/lib/gcc/x86_64-redhat-linux/15/include
 /usr/local/include
 /usr/include
End of search list.
Compiler executable checksum: b6d06782ac349746183191406f67de49
COLLECT_GCC_OPTIONS='-fdiagnostics-color=always' '-m64' '-mcmodel=kernel' '-march=znver2' '-mtune=znver2' '-mstackrealign' '-ffreestanding' '-fno-stack-protector' '-mno-red-zone' '-fno-builtin' '-fno-pic' '-fno-asynchronous-unwind-tables' '-fno-omit-frame-pointer' '-fno-tree-loop-distribute-patterns' '-std=c90' '-Og' '-g3' '-Wpedantic' '-Wall' '-Wextra' '-Wconversion' '-fmessage-length=0' '-Wlong-long' '-Woverlength-strings' '-ansi' '-pthread' '-Werror' '-v' '-I' '/usr/include' '-I' '/usr/include/GL' '-I' '/usr/include/AL' '-I' '/home/evolutia/Projects/zevo-scpu/src' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-boot' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-boot/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-boot/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-zero' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-zero/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-zero/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-one' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-one/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-one/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-two' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-two/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-two/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-tree' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-tree/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-tree/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-test' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-test/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-test/sources' '-c' '-MMD' '-MP' '-MF' 'src/ring-boot/sources/zevo_scpu_stage00.d' '-MT' 'src/ring-boot/sources/zevo_scpu_stage00.o' '-o' 'src/ring-boot/sources/zevo_scpu_stage00.o' '-dumpdir' 'src/ring-boot/sources/'
 as -v -I /usr/include -I /usr/include/GL -I /usr/include/AL -I /home/evolutia/Projects/zevo-scpu/src -I /home/evolutia/Projects/zevo-scpu/src/ring-boot -I /home/evolutia/Projects/zevo-scpu/src/ring-boot/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-boot/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-zero -I /home/evolutia/Projects/zevo-scpu/src/ring-zero/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-zero/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-one -I /home/evolutia/Projects/zevo-scpu/src/ring-one/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-one/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-two -I /home/evolutia/Projects/zevo-scpu/src/ring-two/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-two/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-tree -I /home/evolutia/Projects/zevo-scpu/src/ring-tree/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-tree/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-test -I /home/evolutia/Projects/zevo-scpu/src/ring-test/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-test/sources --gdwarf-5 --64 -o src/ring-boot/sources/zevo_scpu_stage00.o /tmp/ccg4I4lk.s
GNU assembler version 2.45.1 (x86_64-redhat-linux) using BFD version version 2.45.1-5.fc43
COMPILER_PATH=/usr/libexec/gcc/x86_64-redhat-linux/15/:/usr/libexec/gcc/x86_64-redhat-linux/15/:/usr/libexec/gcc/x86_64-redhat-linux/:/usr/lib/gcc/x86_64-redhat-linux/15/:/usr/lib/gcc/x86_64-redhat-linux/
LIBRARY_PATH=/usr/lib/gcc/x86_64-redhat-linux/15/:/usr/lib/gcc/x86_64-redhat-linux/15/../../../../lib64/:/lib/../lib64/:/usr/lib/../lib64/:/usr/lib/gcc/x86_64-redhat-linux/15/../../../:/lib/:/usr/lib/
COLLECT_GCC_OPTIONS='-fdiagnostics-color=always' '-m64' '-mcmodel=kernel' '-march=znver2' '-mtune=znver2' '-mstackrealign' '-ffreestanding' '-fno-stack-protector' '-mno-red-zone' '-fno-builtin' '-fno-pic' '-fno-asynchronous-unwind-tables' '-fno-omit-frame-pointer' '-fno-tree-loop-distribute-patterns' '-std=c90' '-Og' '-g3' '-Wpedantic' '-Wall' '-Wextra' '-Wconversion' '-fmessage-length=0' '-Wlong-long' '-Woverlength-strings' '-ansi' '-pthread' '-Werror' '-v' '-I' '/usr/include' '-I' '/usr/include/GL' '-I' '/usr/include/AL' '-I' '/home/evolutia/Projects/zevo-scpu/src' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-boot' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-boot/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-boot/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-zero' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-zero/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-zero/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-one' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-one/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-one/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-two' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-two/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-two/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-tree' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-tree/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-tree/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-test' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-test/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-test/sources' '-c' '-MMD' '-MP' '-MF' 'src/ring-boot/sources/zevo_scpu_stage00.d' '-MT' 'src/ring-boot/sources/zevo_scpu_stage00.o' '-o' 'src/ring-boot/sources/zevo_scpu_stage00.o' '-dumpdir' 'src/ring-boot/sources/zevo_scpu_stage00.'
Finished building: ../src/ring-boot/sources/zevo_scpu_stage00.c
 
Building file: ../src/ring-boot/sources/zevo_scpu_stage01.c
Invoking: GCC C Compiler
gcc -c -m64 -mcmodel=kernel -march=znver2 -mtune=znver2 -mstackrealign -ffreestanding -fno-stack-protector -mno-red-zone -fno-builtin -fno-pie -fno-pic -fno-asynchronous-unwind-tables -fno-omit-frame-pointer -fno-tree-loop-distribute-patterns -std=c90 -I/usr/include -I/usr/include/GL -I/usr/include/AL -I"/home/evolutia/Projects/zevo-scpu/src" -I"/home/evolutia/Projects/zevo-scpu/src/ring-boot" -I"/home/evolutia/Projects/zevo-scpu/src/ring-boot/headers" -I"/home/evolutia/Projects/zevo-scpu/src/ring-boot/sources" -I"/home/evolutia/Projects/zevo-scpu/src/ring-zero" -I"/home/evolutia/Projects/zevo-scpu/src/ring-zero/headers" -I"/home/evolutia/Projects/zevo-scpu/src/ring-zero/sources" -I"/home/evolutia/Projects/zevo-scpu/src/ring-one" -I"/home/evolutia/Projects/zevo-scpu/src/ring-one/headers" -I"/home/evolutia/Projects/zevo-scpu/src/ring-one/sources" -I"/home/evolutia/Projects/zevo-scpu/src/ring-two" -I"/home/evolutia/Projects/zevo-scpu/src/ring-two/headers" -I"/home/evolutia/Projects/zevo-scpu/src/ring-two/sources" -I"/home/evolutia/Projects/zevo-scpu/src/ring-tree" -I"/home/evolutia/Projects/zevo-scpu/src/ring-tree/headers" -I"/home/evolutia/Projects/zevo-scpu/src/ring-tree/sources" -I"/home/evolutia/Projects/zevo-scpu/src/ring-test" -I"/home/evolutia/Projects/zevo-scpu/src/ring-test/headers" -I"/home/evolutia/Projects/zevo-scpu/src/ring-test/sources" -Og -g3 -pedantic -Wall -Wextra -Werror -Wconversion -c -fmessage-length=0 -Wlong-long -Woverlength-strings -v -ansi -pthread -MMD -MP -MF"src/ring-boot/sources/zevo_scpu_stage01.d" -MT"src/ring-boot/sources/zevo_scpu_stage01.o" -o "src/ring-boot/sources/zevo_scpu_stage01.o" "../src/ring-boot/sources/zevo_scpu_stage01.c"
Using built-in specs.
COLLECT_GCC=/usr/bin/gcc
OFFLOAD_TARGET_NAMES=nvptx-none:amdgcn-amdhsa
OFFLOAD_TARGET_DEFAULT=1
Target: x86_64-redhat-linux
Configured with: ../configure --enable-bootstrap --enable-languages=c,c++,fortran,objc,obj-c++,ada,go,d,m2,cobol,lto --prefix=/usr --mandir=/usr/share/man --infodir=/usr/share/info --with-bugurl=https://bugzilla.redhat.com/ --enable-shared --enable-threads=posix --enable-checking=release --enable-multilib --with-system-zlib --enable-__cxa_atexit --disable-libunwind-exceptions --enable-gnu-unique-object --enable-linker-build-id --with-gcc-major-version-only --enable-libstdcxx-backtrace --with-libstdcxx-zoneinfo=/usr/share/zoneinfo --with-linker-hash-style=gnu --enable-plugin --enable-initfini-array --with-isl=/builddir/build/BUILD/gcc-15.3.1-build/gcc-15.3.1-20260722/obj-x86_64-redhat-linux/isl-install --enable-offload-targets=nvptx-none,amdgcn-amdhsa --enable-offload-defaulted --without-cuda-driver --enable-gnu-indirect-function --enable-cet --with-tune=generic --with-arch_32=i686 --build=x86_64-redhat-linux --with-build-config=bootstrap-lto --enable-link-serialization=1 --disable-libssp
Thread model: posix
Supported LTO compression algorithms: zlib zstd
gcc version 15.3.1 20260722 (Red Hat 15.3.1-1) (GCC) 
COLLECT_GCC_OPTIONS='-fdiagnostics-color=always' '-m64' '-mcmodel=kernel' '-march=znver2' '-mtune=znver2' '-mstackrealign' '-ffreestanding' '-fno-stack-protector' '-mno-red-zone' '-fno-builtin' '-fno-pic' '-fno-asynchronous-unwind-tables' '-fno-omit-frame-pointer' '-fno-tree-loop-distribute-patterns' '-std=c90' '-Og' '-g3' '-Wpedantic' '-Wall' '-Wextra' '-Wconversion' '-fmessage-length=0' '-Wlong-long' '-Woverlength-strings' '-ansi' '-pthread' '-Werror' '-v' '-I' '/usr/include' '-I' '/usr/include/GL' '-I' '/usr/include/AL' '-I' '/home/evolutia/Projects/zevo-scpu/src' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-boot' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-boot/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-boot/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-zero' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-zero/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-zero/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-one' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-one/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-one/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-two' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-two/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-two/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-tree' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-tree/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-tree/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-test' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-test/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-test/sources' '-c' '-MMD' '-MP' '-MF' 'src/ring-boot/sources/zevo_scpu_stage01.d' '-MT' 'src/ring-boot/sources/zevo_scpu_stage01.o' '-o' 'src/ring-boot/sources/zevo_scpu_stage01.o' '-dumpdir' 'src/ring-boot/sources/'
 /usr/libexec/gcc/x86_64-redhat-linux/15/cc1 -quiet -v -I /usr/include -I /usr/include/GL -I /usr/include/AL -I /home/evolutia/Projects/zevo-scpu/src -I /home/evolutia/Projects/zevo-scpu/src/ring-boot -I /home/evolutia/Projects/zevo-scpu/src/ring-boot/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-boot/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-zero -I /home/evolutia/Projects/zevo-scpu/src/ring-zero/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-zero/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-one -I /home/evolutia/Projects/zevo-scpu/src/ring-one/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-one/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-two -I /home/evolutia/Projects/zevo-scpu/src/ring-two/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-two/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-tree -I /home/evolutia/Projects/zevo-scpu/src/ring-tree/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-tree/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-test -I /home/evolutia/Projects/zevo-scpu/src/ring-test/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-test/sources -MMD src/ring-boot/sources/zevo_scpu_stage01.d -MF src/ring-boot/sources/zevo_scpu_stage01.d -MP -MT src/ring-boot/sources/zevo_scpu_stage01.o -dD -D_REENTRANT ../src/ring-boot/sources/zevo_scpu_stage01.c -quiet -dumpdir src/ring-boot/sources/ -dumpbase zevo_scpu_stage01.c -dumpbase-ext .c -m64 -mcmodel=kernel -march=znver2 -mtune=znver2 -mstackrealign -mno-red-zone -g3 -Og -Wpedantic -Wall -Wextra -Wconversion -Wlong-long -Woverlength-strings -Werror -std=c90 -ansi -version -fdiagnostics-color=always -ffreestanding -fno-stack-protector -fno-builtin -fno-pic -fno-asynchronous-unwind-tables -fno-omit-frame-pointer -fno-tree-loop-distribute-patterns -fmessage-length=0 -o /tmp/ccFfSHZW.s
GNU C89 (GCC) version 15.3.1 20260722 (Red Hat 15.3.1-1) (x86_64-redhat-linux)
	compiled by GNU C version 15.3.1 20260722 (Red Hat 15.3.1-1), GMP version 6.3.0, MPFR version 4.2.2, MPC version 1.3.1, isl version isl-0.24-GMP

GGC heuristics: --param ggc-min-expand=100 --param ggc-min-heapsize=131072
ignoring nonexistent directory "/usr/lib/gcc/x86_64-redhat-linux/15/include-fixed"
ignoring nonexistent directory "/usr/lib/gcc/x86_64-redhat-linux/15/../../../../x86_64-redhat-linux/include"
ignoring duplicate directory "/usr/include"
  as it is a non-system directory that duplicates a system directory
#include "..." search starts here:
#include <...> search starts here:
 /usr/include/GL
 /usr/include/AL
 /home/evolutia/Projects/zevo-scpu/src
 /home/evolutia/Projects/zevo-scpu/src/ring-boot
 /home/evolutia/Projects/zevo-scpu/src/ring-boot/headers
 /home/evolutia/Projects/zevo-scpu/src/ring-boot/sources
 /home/evolutia/Projects/zevo-scpu/src/ring-zero
 /home/evolutia/Projects/zevo-scpu/src/ring-zero/headers
 /home/evolutia/Projects/zevo-scpu/src/ring-zero/sources
 /home/evolutia/Projects/zevo-scpu/src/ring-one
 /home/evolutia/Projects/zevo-scpu/src/ring-one/headers
 /home/evolutia/Projects/zevo-scpu/src/ring-one/sources
 /home/evolutia/Projects/zevo-scpu/src/ring-two
 /home/evolutia/Projects/zevo-scpu/src/ring-two/headers
 /home/evolutia/Projects/zevo-scpu/src/ring-two/sources
 /home/evolutia/Projects/zevo-scpu/src/ring-tree
 /home/evolutia/Projects/zevo-scpu/src/ring-tree/headers
 /home/evolutia/Projects/zevo-scpu/src/ring-tree/sources
 /home/evolutia/Projects/zevo-scpu/src/ring-test
 /home/evolutia/Projects/zevo-scpu/src/ring-test/headers
 /home/evolutia/Projects/zevo-scpu/src/ring-test/sources
 /usr/lib/gcc/x86_64-redhat-linux/15/include
 /usr/local/include
 /usr/include
End of search list.
Compiler executable checksum: b6d06782ac349746183191406f67de49
COLLECT_GCC_OPTIONS='-fdiagnostics-color=always' '-m64' '-mcmodel=kernel' '-march=znver2' '-mtune=znver2' '-mstackrealign' '-ffreestanding' '-fno-stack-protector' '-mno-red-zone' '-fno-builtin' '-fno-pic' '-fno-asynchronous-unwind-tables' '-fno-omit-frame-pointer' '-fno-tree-loop-distribute-patterns' '-std=c90' '-Og' '-g3' '-Wpedantic' '-Wall' '-Wextra' '-Wconversion' '-fmessage-length=0' '-Wlong-long' '-Woverlength-strings' '-ansi' '-pthread' '-Werror' '-v' '-I' '/usr/include' '-I' '/usr/include/GL' '-I' '/usr/include/AL' '-I' '/home/evolutia/Projects/zevo-scpu/src' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-boot' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-boot/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-boot/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-zero' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-zero/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-zero/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-one' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-one/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-one/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-two' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-two/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-two/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-tree' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-tree/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-tree/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-test' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-test/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-test/sources' '-c' '-MMD' '-MP' '-MF' 'src/ring-boot/sources/zevo_scpu_stage01.d' '-MT' 'src/ring-boot/sources/zevo_scpu_stage01.o' '-o' 'src/ring-boot/sources/zevo_scpu_stage01.o' '-dumpdir' 'src/ring-boot/sources/'
 as -v -I /usr/include -I /usr/include/GL -I /usr/include/AL -I /home/evolutia/Projects/zevo-scpu/src -I /home/evolutia/Projects/zevo-scpu/src/ring-boot -I /home/evolutia/Projects/zevo-scpu/src/ring-boot/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-boot/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-zero -I /home/evolutia/Projects/zevo-scpu/src/ring-zero/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-zero/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-one -I /home/evolutia/Projects/zevo-scpu/src/ring-one/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-one/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-two -I /home/evolutia/Projects/zevo-scpu/src/ring-two/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-two/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-tree -I /home/evolutia/Projects/zevo-scpu/src/ring-tree/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-tree/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-test -I /home/evolutia/Projects/zevo-scpu/src/ring-test/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-test/sources --gdwarf-5 --64 -o src/ring-boot/sources/zevo_scpu_stage01.o /tmp/ccFfSHZW.s
GNU assembler version 2.45.1 (x86_64-redhat-linux) using BFD version version 2.45.1-5.fc43
COMPILER_PATH=/usr/libexec/gcc/x86_64-redhat-linux/15/:/usr/libexec/gcc/x86_64-redhat-linux/15/:/usr/libexec/gcc/x86_64-redhat-linux/:/usr/lib/gcc/x86_64-redhat-linux/15/:/usr/lib/gcc/x86_64-redhat-linux/
LIBRARY_PATH=/usr/lib/gcc/x86_64-redhat-linux/15/:/usr/lib/gcc/x86_64-redhat-linux/15/../../../../lib64/:/lib/../lib64/:/usr/lib/../lib64/:/usr/lib/gcc/x86_64-redhat-linux/15/../../../:/lib/:/usr/lib/
COLLECT_GCC_OPTIONS='-fdiagnostics-color=always' '-m64' '-mcmodel=kernel' '-march=znver2' '-mtune=znver2' '-mstackrealign' '-ffreestanding' '-fno-stack-protector' '-mno-red-zone' '-fno-builtin' '-fno-pic' '-fno-asynchronous-unwind-tables' '-fno-omit-frame-pointer' '-fno-tree-loop-distribute-patterns' '-std=c90' '-Og' '-g3' '-Wpedantic' '-Wall' '-Wextra' '-Wconversion' '-fmessage-length=0' '-Wlong-long' '-Woverlength-strings' '-ansi' '-pthread' '-Werror' '-v' '-I' '/usr/include' '-I' '/usr/include/GL' '-I' '/usr/include/AL' '-I' '/home/evolutia/Projects/zevo-scpu/src' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-boot' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-boot/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-boot/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-zero' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-zero/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-zero/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-one' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-one/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-one/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-two' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-two/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-two/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-tree' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-tree/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-tree/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-test' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-test/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-test/sources' '-c' '-MMD' '-MP' '-MF' 'src/ring-boot/sources/zevo_scpu_stage01.d' '-MT' 'src/ring-boot/sources/zevo_scpu_stage01.o' '-o' 'src/ring-boot/sources/zevo_scpu_stage01.o' '-dumpdir' 'src/ring-boot/sources/zevo_scpu_stage01.'
Finished building: ../src/ring-boot/sources/zevo_scpu_stage01.c
 
Building file: ../src/ring-boot/sources/zevo_scpu_stage02.c
Invoking: GCC C Compiler
gcc -c -m64 -mcmodel=kernel -march=znver2 -mtune=znver2 -mstackrealign -ffreestanding -fno-stack-protector -mno-red-zone -fno-builtin -fno-pie -fno-pic -fno-asynchronous-unwind-tables -fno-omit-frame-pointer -fno-tree-loop-distribute-patterns -std=c90 -I/usr/include -I/usr/include/GL -I/usr/include/AL -I"/home/evolutia/Projects/zevo-scpu/src" -I"/home/evolutia/Projects/zevo-scpu/src/ring-boot" -I"/home/evolutia/Projects/zevo-scpu/src/ring-boot/headers" -I"/home/evolutia/Projects/zevo-scpu/src/ring-boot/sources" -I"/home/evolutia/Projects/zevo-scpu/src/ring-zero" -I"/home/evolutia/Projects/zevo-scpu/src/ring-zero/headers" -I"/home/evolutia/Projects/zevo-scpu/src/ring-zero/sources" -I"/home/evolutia/Projects/zevo-scpu/src/ring-one" -I"/home/evolutia/Projects/zevo-scpu/src/ring-one/headers" -I"/home/evolutia/Projects/zevo-scpu/src/ring-one/sources" -I"/home/evolutia/Projects/zevo-scpu/src/ring-two" -I"/home/evolutia/Projects/zevo-scpu/src/ring-two/headers" -I"/home/evolutia/Projects/zevo-scpu/src/ring-two/sources" -I"/home/evolutia/Projects/zevo-scpu/src/ring-tree" -I"/home/evolutia/Projects/zevo-scpu/src/ring-tree/headers" -I"/home/evolutia/Projects/zevo-scpu/src/ring-tree/sources" -I"/home/evolutia/Projects/zevo-scpu/src/ring-test" -I"/home/evolutia/Projects/zevo-scpu/src/ring-test/headers" -I"/home/evolutia/Projects/zevo-scpu/src/ring-test/sources" -Og -g3 -pedantic -Wall -Wextra -Werror -Wconversion -c -fmessage-length=0 -Wlong-long -Woverlength-strings -v -ansi -pthread -MMD -MP -MF"src/ring-boot/sources/zevo_scpu_stage02.d" -MT"src/ring-boot/sources/zevo_scpu_stage02.o" -o "src/ring-boot/sources/zevo_scpu_stage02.o" "../src/ring-boot/sources/zevo_scpu_stage02.c"
Using built-in specs.
COLLECT_GCC=/usr/bin/gcc
OFFLOAD_TARGET_NAMES=nvptx-none:amdgcn-amdhsa
OFFLOAD_TARGET_DEFAULT=1
Target: x86_64-redhat-linux
Configured with: ../configure --enable-bootstrap --enable-languages=c,c++,fortran,objc,obj-c++,ada,go,d,m2,cobol,lto --prefix=/usr --mandir=/usr/share/man --infodir=/usr/share/info --with-bugurl=https://bugzilla.redhat.com/ --enable-shared --enable-threads=posix --enable-checking=release --enable-multilib --with-system-zlib --enable-__cxa_atexit --disable-libunwind-exceptions --enable-gnu-unique-object --enable-linker-build-id --with-gcc-major-version-only --enable-libstdcxx-backtrace --with-libstdcxx-zoneinfo=/usr/share/zoneinfo --with-linker-hash-style=gnu --enable-plugin --enable-initfini-array --with-isl=/builddir/build/BUILD/gcc-15.3.1-build/gcc-15.3.1-20260722/obj-x86_64-redhat-linux/isl-install --enable-offload-targets=nvptx-none,amdgcn-amdhsa --enable-offload-defaulted --without-cuda-driver --enable-gnu-indirect-function --enable-cet --with-tune=generic --with-arch_32=i686 --build=x86_64-redhat-linux --with-build-config=bootstrap-lto --enable-link-serialization=1 --disable-libssp
Thread model: posix
Supported LTO compression algorithms: zlib zstd
gcc version 15.3.1 20260722 (Red Hat 15.3.1-1) (GCC) 
COLLECT_GCC_OPTIONS='-fdiagnostics-color=always' '-m64' '-mcmodel=kernel' '-march=znver2' '-mtune=znver2' '-mstackrealign' '-ffreestanding' '-fno-stack-protector' '-mno-red-zone' '-fno-builtin' '-fno-pic' '-fno-asynchronous-unwind-tables' '-fno-omit-frame-pointer' '-fno-tree-loop-distribute-patterns' '-std=c90' '-Og' '-g3' '-Wpedantic' '-Wall' '-Wextra' '-Wconversion' '-fmessage-length=0' '-Wlong-long' '-Woverlength-strings' '-ansi' '-pthread' '-Werror' '-v' '-I' '/usr/include' '-I' '/usr/include/GL' '-I' '/usr/include/AL' '-I' '/home/evolutia/Projects/zevo-scpu/src' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-boot' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-boot/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-boot/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-zero' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-zero/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-zero/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-one' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-one/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-one/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-two' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-two/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-two/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-tree' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-tree/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-tree/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-test' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-test/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-test/sources' '-c' '-MMD' '-MP' '-MF' 'src/ring-boot/sources/zevo_scpu_stage02.d' '-MT' 'src/ring-boot/sources/zevo_scpu_stage02.o' '-o' 'src/ring-boot/sources/zevo_scpu_stage02.o' '-dumpdir' 'src/ring-boot/sources/'
 /usr/libexec/gcc/x86_64-redhat-linux/15/cc1 -quiet -v -I /usr/include -I /usr/include/GL -I /usr/include/AL -I /home/evolutia/Projects/zevo-scpu/src -I /home/evolutia/Projects/zevo-scpu/src/ring-boot -I /home/evolutia/Projects/zevo-scpu/src/ring-boot/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-boot/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-zero -I /home/evolutia/Projects/zevo-scpu/src/ring-zero/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-zero/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-one -I /home/evolutia/Projects/zevo-scpu/src/ring-one/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-one/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-two -I /home/evolutia/Projects/zevo-scpu/src/ring-two/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-two/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-tree -I /home/evolutia/Projects/zevo-scpu/src/ring-tree/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-tree/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-test -I /home/evolutia/Projects/zevo-scpu/src/ring-test/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-test/sources -MMD src/ring-boot/sources/zevo_scpu_stage02.d -MF src/ring-boot/sources/zevo_scpu_stage02.d -MP -MT src/ring-boot/sources/zevo_scpu_stage02.o -dD -D_REENTRANT ../src/ring-boot/sources/zevo_scpu_stage02.c -quiet -dumpdir src/ring-boot/sources/ -dumpbase zevo_scpu_stage02.c -dumpbase-ext .c -m64 -mcmodel=kernel -march=znver2 -mtune=znver2 -mstackrealign -mno-red-zone -g3 -Og -Wpedantic -Wall -Wextra -Wconversion -Wlong-long -Woverlength-strings -Werror -std=c90 -ansi -version -fdiagnostics-color=always -ffreestanding -fno-stack-protector -fno-builtin -fno-pic -fno-asynchronous-unwind-tables -fno-omit-frame-pointer -fno-tree-loop-distribute-patterns -fmessage-length=0 -o /tmp/ccGc7dNR.s
GNU C89 (GCC) version 15.3.1 20260722 (Red Hat 15.3.1-1) (x86_64-redhat-linux)
	compiled by GNU C version 15.3.1 20260722 (Red Hat 15.3.1-1), GMP version 6.3.0, MPFR version 4.2.2, MPC version 1.3.1, isl version isl-0.24-GMP

GGC heuristics: --param ggc-min-expand=100 --param ggc-min-heapsize=131072
ignoring nonexistent directory "/usr/lib/gcc/x86_64-redhat-linux/15/include-fixed"
ignoring nonexistent directory "/usr/lib/gcc/x86_64-redhat-linux/15/../../../../x86_64-redhat-linux/include"
ignoring duplicate directory "/usr/include"
  as it is a non-system directory that duplicates a system directory
#include "..." search starts here:
#include <...> search starts here:
 /usr/include/GL
 /usr/include/AL
 /home/evolutia/Projects/zevo-scpu/src
 /home/evolutia/Projects/zevo-scpu/src/ring-boot
 /home/evolutia/Projects/zevo-scpu/src/ring-boot/headers
 /home/evolutia/Projects/zevo-scpu/src/ring-boot/sources
 /home/evolutia/Projects/zevo-scpu/src/ring-zero
 /home/evolutia/Projects/zevo-scpu/src/ring-zero/headers
 /home/evolutia/Projects/zevo-scpu/src/ring-zero/sources
 /home/evolutia/Projects/zevo-scpu/src/ring-one
 /home/evolutia/Projects/zevo-scpu/src/ring-one/headers
 /home/evolutia/Projects/zevo-scpu/src/ring-one/sources
 /home/evolutia/Projects/zevo-scpu/src/ring-two
 /home/evolutia/Projects/zevo-scpu/src/ring-two/headers
 /home/evolutia/Projects/zevo-scpu/src/ring-two/sources
 /home/evolutia/Projects/zevo-scpu/src/ring-tree
 /home/evolutia/Projects/zevo-scpu/src/ring-tree/headers
 /home/evolutia/Projects/zevo-scpu/src/ring-tree/sources
 /home/evolutia/Projects/zevo-scpu/src/ring-test
 /home/evolutia/Projects/zevo-scpu/src/ring-test/headers
 /home/evolutia/Projects/zevo-scpu/src/ring-test/sources
 /usr/lib/gcc/x86_64-redhat-linux/15/include
 /usr/local/include
 /usr/include
End of search list.
Compiler executable checksum: b6d06782ac349746183191406f67de49
Finished building: ../src/ring-boot/sources/zevo_scpu_stage02.c
COLLECT_GCC_OPTIONS='-fdiagnostics-color=always' '-m64' '-mcmodel=kernel' '-march=znver2' '-mtune=znver2' '-mstackrealign' '-ffreestanding' '-fno-stack-protector' '-mno-red-zone' '-fno-builtin' '-fno-pic' '-fno-asynchronous-unwind-tables' '-fno-omit-frame-pointer' '-fno-tree-loop-distribute-patterns' '-std=c90' '-Og' '-g3' '-Wpedantic' '-Wall' '-Wextra' '-Wconversion' '-fmessage-length=0' '-Wlong-long' '-Woverlength-strings' '-ansi' '-pthread' '-Werror' '-v' '-I' '/usr/include' '-I' '/usr/include/GL' '-I' '/usr/include/AL' '-I' '/home/evolutia/Projects/zevo-scpu/src' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-boot' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-boot/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-boot/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-zero' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-zero/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-zero/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-one' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-one/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-one/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-two' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-two/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-two/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-tree' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-tree/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-tree/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-test' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-test/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-test/sources' '-c' '-MMD' '-MP' '-MF' 'src/ring-boot/sources/zevo_scpu_stage02.d' '-MT' 'src/ring-boot/sources/zevo_scpu_stage02.o' '-o' 'src/ring-boot/sources/zevo_scpu_stage02.o' '-dumpdir' 'src/ring-boot/sources/'
 as -v -I /usr/include -I /usr/include/GL -I /usr/include/AL -I /home/evolutia/Projects/zevo-scpu/src -I /home/evolutia/Projects/zevo-scpu/src/ring-boot -I /home/evolutia/Projects/zevo-scpu/src/ring-boot/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-boot/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-zero -I /home/evolutia/Projects/zevo-scpu/src/ring-zero/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-zero/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-one -I /home/evolutia/Projects/zevo-scpu/src/ring-one/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-one/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-two -I /home/evolutia/Projects/zevo-scpu/src/ring-two/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-two/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-tree -I /home/evolutia/Projects/zevo-scpu/src/ring-tree/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-tree/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-test -I /home/evolutia/Projects/zevo-scpu/src/ring-test/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-test/sources --gdwarf-5 --64 -o src/ring-boot/sources/zevo_scpu_stage02.o /tmp/ccGc7dNR.s
GNU assembler version 2.45.1 (x86_64-redhat-linux) using BFD version version 2.45.1-5.fc43
COMPILER_PATH=/usr/libexec/gcc/x86_64-redhat-linux/15/:/usr/libexec/gcc/x86_64-redhat-linux/15/:/usr/libexec/gcc/x86_64-redhat-linux/:/usr/lib/gcc/x86_64-redhat-linux/15/:/usr/lib/gcc/x86_64-redhat-linux/
LIBRARY_PATH=/usr/lib/gcc/x86_64-redhat-linux/15/:/usr/lib/gcc/x86_64-redhat-linux/15/../../../../lib64/:/lib/../lib64/:/usr/lib/../lib64/:/usr/lib/gcc/x86_64-redhat-linux/15/../../../:/lib/:/usr/lib/
COLLECT_GCC_OPTIONS='-fdiagnostics-color=always' '-m64' '-mcmodel=kernel' '-march=znver2' '-mtune=znver2' '-mstackrealign' '-ffreestanding' '-fno-stack-protector' '-mno-red-zone' '-fno-builtin' '-fno-pic' '-fno-asynchronous-unwind-tables' '-fno-omit-frame-pointer' '-fno-tree-loop-distribute-patterns' '-std=c90' '-Og' '-g3' '-Wpedantic' '-Wall' '-Wextra' '-Wconversion' '-fmessage-length=0' '-Wlong-long' '-Woverlength-strings' '-ansi' '-pthread' '-Werror' '-v' '-I' '/usr/include' '-I' '/usr/include/GL' '-I' '/usr/include/AL' '-I' '/home/evolutia/Projects/zevo-scpu/src' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-boot' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-boot/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-boot/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-zero' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-zero/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-zero/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-one' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-one/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-one/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-two' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-two/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-two/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-tree' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-tree/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-tree/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-test' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-test/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-test/sources' '-c' '-MMD' '-MP' '-MF' 'src/ring-boot/sources/zevo_scpu_stage02.d' '-MT' 'src/ring-boot/sources/zevo_scpu_stage02.o' '-o' 'src/ring-boot/sources/zevo_scpu_stage02.o' '-dumpdir' 'src/ring-boot/sources/zevo_scpu_stage02.'
 
Building file: ../src/ring-boot/sources/zevo_scpu_stage03.c
Invoking: GCC C Compiler
gcc -c -m64 -mcmodel=kernel -march=znver2 -mtune=znver2 -mstackrealign -ffreestanding -fno-stack-protector -mno-red-zone -fno-builtin -fno-pie -fno-pic -fno-asynchronous-unwind-tables -fno-omit-frame-pointer -fno-tree-loop-distribute-patterns -std=c90 -I/usr/include -I/usr/include/GL -I/usr/include/AL -I"/home/evolutia/Projects/zevo-scpu/src" -I"/home/evolutia/Projects/zevo-scpu/src/ring-boot" -I"/home/evolutia/Projects/zevo-scpu/src/ring-boot/headers" -I"/home/evolutia/Projects/zevo-scpu/src/ring-boot/sources" -I"/home/evolutia/Projects/zevo-scpu/src/ring-zero" -I"/home/evolutia/Projects/zevo-scpu/src/ring-zero/headers" -I"/home/evolutia/Projects/zevo-scpu/src/ring-zero/sources" -I"/home/evolutia/Projects/zevo-scpu/src/ring-one" -I"/home/evolutia/Projects/zevo-scpu/src/ring-one/headers" -I"/home/evolutia/Projects/zevo-scpu/src/ring-one/sources" -I"/home/evolutia/Projects/zevo-scpu/src/ring-two" -I"/home/evolutia/Projects/zevo-scpu/src/ring-two/headers" -I"/home/evolutia/Projects/zevo-scpu/src/ring-two/sources" -I"/home/evolutia/Projects/zevo-scpu/src/ring-tree" -I"/home/evolutia/Projects/zevo-scpu/src/ring-tree/headers" -I"/home/evolutia/Projects/zevo-scpu/src/ring-tree/sources" -I"/home/evolutia/Projects/zevo-scpu/src/ring-test" -I"/home/evolutia/Projects/zevo-scpu/src/ring-test/headers" -I"/home/evolutia/Projects/zevo-scpu/src/ring-test/sources" -Og -g3 -pedantic -Wall -Wextra -Werror -Wconversion -c -fmessage-length=0 -Wlong-long -Woverlength-strings -v -ansi -pthread -MMD -MP -MF"src/ring-boot/sources/zevo_scpu_stage03.d" -MT"src/ring-boot/sources/zevo_scpu_stage03.o" -o "src/ring-boot/sources/zevo_scpu_stage03.o" "../src/ring-boot/sources/zevo_scpu_stage03.c"
Using built-in specs.
COLLECT_GCC=/usr/bin/gcc
OFFLOAD_TARGET_NAMES=nvptx-none:amdgcn-amdhsa
OFFLOAD_TARGET_DEFAULT=1
Target: x86_64-redhat-linux
Configured with: ../configure --enable-bootstrap --enable-languages=c,c++,fortran,objc,obj-c++,ada,go,d,m2,cobol,lto --prefix=/usr --mandir=/usr/share/man --infodir=/usr/share/info --with-bugurl=https://bugzilla.redhat.com/ --enable-shared --enable-threads=posix --enable-checking=release --enable-multilib --with-system-zlib --enable-__cxa_atexit --disable-libunwind-exceptions --enable-gnu-unique-object --enable-linker-build-id --with-gcc-major-version-only --enable-libstdcxx-backtrace --with-libstdcxx-zoneinfo=/usr/share/zoneinfo --with-linker-hash-style=gnu --enable-plugin --enable-initfini-array --with-isl=/builddir/build/BUILD/gcc-15.3.1-build/gcc-15.3.1-20260722/obj-x86_64-redhat-linux/isl-install --enable-offload-targets=nvptx-none,amdgcn-amdhsa --enable-offload-defaulted --without-cuda-driver --enable-gnu-indirect-function --enable-cet --with-tune=generic --with-arch_32=i686 --build=x86_64-redhat-linux --with-build-config=bootstrap-lto --enable-link-serialization=1 --disable-libssp
Thread model: posix
Supported LTO compression algorithms: zlib zstd
gcc version 15.3.1 20260722 (Red Hat 15.3.1-1) (GCC) 
COLLECT_GCC_OPTIONS='-fdiagnostics-color=always' '-m64' '-mcmodel=kernel' '-march=znver2' '-mtune=znver2' '-mstackrealign' '-ffreestanding' '-fno-stack-protector' '-mno-red-zone' '-fno-builtin' '-fno-pic' '-fno-asynchronous-unwind-tables' '-fno-omit-frame-pointer' '-fno-tree-loop-distribute-patterns' '-std=c90' '-Og' '-g3' '-Wpedantic' '-Wall' '-Wextra' '-Wconversion' '-fmessage-length=0' '-Wlong-long' '-Woverlength-strings' '-ansi' '-pthread' '-Werror' '-v' '-I' '/usr/include' '-I' '/usr/include/GL' '-I' '/usr/include/AL' '-I' '/home/evolutia/Projects/zevo-scpu/src' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-boot' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-boot/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-boot/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-zero' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-zero/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-zero/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-one' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-one/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-one/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-two' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-two/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-two/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-tree' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-tree/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-tree/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-test' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-test/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-test/sources' '-c' '-MMD' '-MP' '-MF' 'src/ring-boot/sources/zevo_scpu_stage03.d' '-MT' 'src/ring-boot/sources/zevo_scpu_stage03.o' '-o' 'src/ring-boot/sources/zevo_scpu_stage03.o' '-dumpdir' 'src/ring-boot/sources/'
 /usr/libexec/gcc/x86_64-redhat-linux/15/cc1 -quiet -v -I /usr/include -I /usr/include/GL -I /usr/include/AL -I /home/evolutia/Projects/zevo-scpu/src -I /home/evolutia/Projects/zevo-scpu/src/ring-boot -I /home/evolutia/Projects/zevo-scpu/src/ring-boot/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-boot/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-zero -I /home/evolutia/Projects/zevo-scpu/src/ring-zero/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-zero/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-one -I /home/evolutia/Projects/zevo-scpu/src/ring-one/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-one/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-two -I /home/evolutia/Projects/zevo-scpu/src/ring-two/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-two/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-tree -I /home/evolutia/Projects/zevo-scpu/src/ring-tree/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-tree/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-test -I /home/evolutia/Projects/zevo-scpu/src/ring-test/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-test/sources -MMD src/ring-boot/sources/zevo_scpu_stage03.d -MF src/ring-boot/sources/zevo_scpu_stage03.d -MP -MT src/ring-boot/sources/zevo_scpu_stage03.o -dD -D_REENTRANT ../src/ring-boot/sources/zevo_scpu_stage03.c -quiet -dumpdir src/ring-boot/sources/ -dumpbase zevo_scpu_stage03.c -dumpbase-ext .c -m64 -mcmodel=kernel -march=znver2 -mtune=znver2 -mstackrealign -mno-red-zone -g3 -Og -Wpedantic -Wall -Wextra -Wconversion -Wlong-long -Woverlength-strings -Werror -std=c90 -ansi -version -fdiagnostics-color=always -ffreestanding -fno-stack-protector -fno-builtin -fno-pic -fno-asynchronous-unwind-tables -fno-omit-frame-pointer -fno-tree-loop-distribute-patterns -fmessage-length=0 -o /tmp/ccLRQyY9.s
GNU C89 (GCC) version 15.3.1 20260722 (Red Hat 15.3.1-1) (x86_64-redhat-linux)
	compiled by GNU C version 15.3.1 20260722 (Red Hat 15.3.1-1), GMP version 6.3.0, MPFR version 4.2.2, MPC version 1.3.1, isl version isl-0.24-GMP

GGC heuristics: --param ggc-min-expand=100 --param ggc-min-heapsize=131072
ignoring nonexistent directory "/usr/lib/gcc/x86_64-redhat-linux/15/include-fixed"
ignoring nonexistent directory "/usr/lib/gcc/x86_64-redhat-linux/15/../../../../x86_64-redhat-linux/include"
ignoring duplicate directory "/usr/include"
  as it is a non-system directory that duplicates a system directory
#include "..." search starts here:
#include <...> search starts here:
 /usr/include/GL
 /usr/include/AL
 /home/evolutia/Projects/zevo-scpu/src
 /home/evolutia/Projects/zevo-scpu/src/ring-boot
 /home/evolutia/Projects/zevo-scpu/src/ring-boot/headers
 /home/evolutia/Projects/zevo-scpu/src/ring-boot/sources
 /home/evolutia/Projects/zevo-scpu/src/ring-zero
 /home/evolutia/Projects/zevo-scpu/src/ring-zero/headers
 /home/evolutia/Projects/zevo-scpu/src/ring-zero/sources
 /home/evolutia/Projects/zevo-scpu/src/ring-one
 /home/evolutia/Projects/zevo-scpu/src/ring-one/headers
 /home/evolutia/Projects/zevo-scpu/src/ring-one/sources
 /home/evolutia/Projects/zevo-scpu/src/ring-two
 /home/evolutia/Projects/zevo-scpu/src/ring-two/headers
 /home/evolutia/Projects/zevo-scpu/src/ring-two/sources
 /home/evolutia/Projects/zevo-scpu/src/ring-tree
 /home/evolutia/Projects/zevo-scpu/src/ring-tree/headers
 /home/evolutia/Projects/zevo-scpu/src/ring-tree/sources
 /home/evolutia/Projects/zevo-scpu/src/ring-test
 /home/evolutia/Projects/zevo-scpu/src/ring-test/headers
 /home/evolutia/Projects/zevo-scpu/src/ring-test/sources
 /usr/lib/gcc/x86_64-redhat-linux/15/include
 /usr/local/include
 /usr/include
End of search list.
Compiler executable checksum: b6d06782ac349746183191406f67de49
Finished building: ../src/ring-boot/sources/zevo_scpu_stage03.c
COLLECT_GCC_OPTIONS='-fdiagnostics-color=always' '-m64' '-mcmodel=kernel' '-march=znver2' '-mtune=znver2' '-mstackrealign' '-ffreestanding' '-fno-stack-protector' '-mno-red-zone' '-fno-builtin' '-fno-pic' '-fno-asynchronous-unwind-tables' '-fno-omit-frame-pointer' '-fno-tree-loop-distribute-patterns' '-std=c90' '-Og' '-g3' '-Wpedantic' '-Wall' '-Wextra' '-Wconversion' '-fmessage-length=0' '-Wlong-long' '-Woverlength-strings' '-ansi' '-pthread' '-Werror' '-v' '-I' '/usr/include' '-I' '/usr/include/GL' '-I' '/usr/include/AL' '-I' '/home/evolutia/Projects/zevo-scpu/src' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-boot' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-boot/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-boot/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-zero' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-zero/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-zero/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-one' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-one/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-one/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-two' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-two/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-two/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-tree' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-tree/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-tree/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-test' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-test/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-test/sources' '-c' '-MMD' '-MP' '-MF' 'src/ring-boot/sources/zevo_scpu_stage03.d' '-MT' 'src/ring-boot/sources/zevo_scpu_stage03.o' '-o' 'src/ring-boot/sources/zevo_scpu_stage03.o' '-dumpdir' 'src/ring-boot/sources/'
 as -v -I /usr/include -I /usr/include/GL -I /usr/include/AL -I /home/evolutia/Projects/zevo-scpu/src -I /home/evolutia/Projects/zevo-scpu/src/ring-boot -I /home/evolutia/Projects/zevo-scpu/src/ring-boot/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-boot/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-zero -I /home/evolutia/Projects/zevo-scpu/src/ring-zero/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-zero/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-one -I /home/evolutia/Projects/zevo-scpu/src/ring-one/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-one/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-two -I /home/evolutia/Projects/zevo-scpu/src/ring-two/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-two/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-tree -I /home/evolutia/Projects/zevo-scpu/src/ring-tree/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-tree/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-test -I /home/evolutia/Projects/zevo-scpu/src/ring-test/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-test/sources --gdwarf-5 --64 -o src/ring-boot/sources/zevo_scpu_stage03.o /tmp/ccLRQyY9.s
GNU assembler version 2.45.1 (x86_64-redhat-linux) using BFD version version 2.45.1-5.fc43
COMPILER_PATH=/usr/libexec/gcc/x86_64-redhat-linux/15/:/usr/libexec/gcc/x86_64-redhat-linux/15/:/usr/libexec/gcc/x86_64-redhat-linux/:/usr/lib/gcc/x86_64-redhat-linux/15/:/usr/lib/gcc/x86_64-redhat-linux/
LIBRARY_PATH=/usr/lib/gcc/x86_64-redhat-linux/15/:/usr/lib/gcc/x86_64-redhat-linux/15/../../../../lib64/:/lib/../lib64/:/usr/lib/../lib64/:/usr/lib/gcc/x86_64-redhat-linux/15/../../../:/lib/:/usr/lib/
COLLECT_GCC_OPTIONS='-fdiagnostics-color=always' '-m64' '-mcmodel=kernel' '-march=znver2' '-mtune=znver2' '-mstackrealign' '-ffreestanding' '-fno-stack-protector' '-mno-red-zone' '-fno-builtin' '-fno-pic' '-fno-asynchronous-unwind-tables' '-fno-omit-frame-pointer' '-fno-tree-loop-distribute-patterns' '-std=c90' '-Og' '-g3' '-Wpedantic' '-Wall' '-Wextra' '-Wconversion' '-fmessage-length=0' '-Wlong-long' '-Woverlength-strings' '-ansi' '-pthread' '-Werror' '-v' '-I' '/usr/include' '-I' '/usr/include/GL' '-I' '/usr/include/AL' '-I' '/home/evolutia/Projects/zevo-scpu/src' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-boot' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-boot/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-boot/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-zero' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-zero/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-zero/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-one' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-one/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-one/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-two' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-two/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-two/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-tree' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-tree/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-tree/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-test' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-test/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-test/sources' '-c' '-MMD' '-MP' '-MF' 'src/ring-boot/sources/zevo_scpu_stage03.d' '-MT' 'src/ring-boot/sources/zevo_scpu_stage03.o' '-o' 'src/ring-boot/sources/zevo_scpu_stage03.o' '-dumpdir' 'src/ring-boot/sources/zevo_scpu_stage03.'
 
Building file: ../src/kmain.c
Invoking: GCC C Compiler
gcc -c -m64 -mcmodel=kernel -march=znver2 -mtune=znver2 -mstackrealign -ffreestanding -fno-stack-protector -mno-red-zone -fno-builtin -fno-pie -fno-pic -fno-asynchronous-unwind-tables -fno-omit-frame-pointer -fno-tree-loop-distribute-patterns -std=c90 -I/usr/include -I/usr/include/GL -I/usr/include/AL -I"/home/evolutia/Projects/zevo-scpu/src" -I"/home/evolutia/Projects/zevo-scpu/src/ring-boot" -I"/home/evolutia/Projects/zevo-scpu/src/ring-boot/headers" -I"/home/evolutia/Projects/zevo-scpu/src/ring-boot/sources" -I"/home/evolutia/Projects/zevo-scpu/src/ring-zero" -I"/home/evolutia/Projects/zevo-scpu/src/ring-zero/headers" -I"/home/evolutia/Projects/zevo-scpu/src/ring-zero/sources" -I"/home/evolutia/Projects/zevo-scpu/src/ring-one" -I"/home/evolutia/Projects/zevo-scpu/src/ring-one/headers" -I"/home/evolutia/Projects/zevo-scpu/src/ring-one/sources" -I"/home/evolutia/Projects/zevo-scpu/src/ring-two" -I"/home/evolutia/Projects/zevo-scpu/src/ring-two/headers" -I"/home/evolutia/Projects/zevo-scpu/src/ring-two/sources" -I"/home/evolutia/Projects/zevo-scpu/src/ring-tree" -I"/home/evolutia/Projects/zevo-scpu/src/ring-tree/headers" -I"/home/evolutia/Projects/zevo-scpu/src/ring-tree/sources" -I"/home/evolutia/Projects/zevo-scpu/src/ring-test" -I"/home/evolutia/Projects/zevo-scpu/src/ring-test/headers" -I"/home/evolutia/Projects/zevo-scpu/src/ring-test/sources" -Og -g3 -pedantic -Wall -Wextra -Werror -Wconversion -c -fmessage-length=0 -Wlong-long -Woverlength-strings -v -ansi -pthread -MMD -MP -MF"src/kmain.d" -MT"src/kmain.o" -o "src/kmain.o" "../src/kmain.c"
Using built-in specs.
COLLECT_GCC=/usr/bin/gcc
OFFLOAD_TARGET_NAMES=nvptx-none:amdgcn-amdhsa
OFFLOAD_TARGET_DEFAULT=1
Target: x86_64-redhat-linux
Configured with: ../configure --enable-bootstrap --enable-languages=c,c++,fortran,objc,obj-c++,ada,go,d,m2,cobol,lto --prefix=/usr --mandir=/usr/share/man --infodir=/usr/share/info --with-bugurl=https://bugzilla.redhat.com/ --enable-shared --enable-threads=posix --enable-checking=release --enable-multilib --with-system-zlib --enable-__cxa_atexit --disable-libunwind-exceptions --enable-gnu-unique-object --enable-linker-build-id --with-gcc-major-version-only --enable-libstdcxx-backtrace --with-libstdcxx-zoneinfo=/usr/share/zoneinfo --with-linker-hash-style=gnu --enable-plugin --enable-initfini-array --with-isl=/builddir/build/BUILD/gcc-15.3.1-build/gcc-15.3.1-20260722/obj-x86_64-redhat-linux/isl-install --enable-offload-targets=nvptx-none,amdgcn-amdhsa --enable-offload-defaulted --without-cuda-driver --enable-gnu-indirect-function --enable-cet --with-tune=generic --with-arch_32=i686 --build=x86_64-redhat-linux --with-build-config=bootstrap-lto --enable-link-serialization=1 --disable-libssp
Thread model: posix
Supported LTO compression algorithms: zlib zstd
gcc version 15.3.1 20260722 (Red Hat 15.3.1-1) (GCC) 
COLLECT_GCC_OPTIONS='-fdiagnostics-color=always' '-m64' '-mcmodel=kernel' '-march=znver2' '-mtune=znver2' '-mstackrealign' '-ffreestanding' '-fno-stack-protector' '-mno-red-zone' '-fno-builtin' '-fno-pic' '-fno-asynchronous-unwind-tables' '-fno-omit-frame-pointer' '-fno-tree-loop-distribute-patterns' '-std=c90' '-Og' '-g3' '-Wpedantic' '-Wall' '-Wextra' '-Wconversion' '-fmessage-length=0' '-Wlong-long' '-Woverlength-strings' '-ansi' '-pthread' '-Werror' '-v' '-I' '/usr/include' '-I' '/usr/include/GL' '-I' '/usr/include/AL' '-I' '/home/evolutia/Projects/zevo-scpu/src' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-boot' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-boot/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-boot/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-zero' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-zero/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-zero/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-one' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-one/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-one/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-two' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-two/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-two/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-tree' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-tree/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-tree/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-test' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-test/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-test/sources' '-c' '-MMD' '-MP' '-MF' 'src/kmain.d' '-MT' 'src/kmain.o' '-o' 'src/kmain.o' '-dumpdir' 'src/'
 /usr/libexec/gcc/x86_64-redhat-linux/15/cc1 -quiet -v -I /usr/include -I /usr/include/GL -I /usr/include/AL -I /home/evolutia/Projects/zevo-scpu/src -I /home/evolutia/Projects/zevo-scpu/src/ring-boot -I /home/evolutia/Projects/zevo-scpu/src/ring-boot/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-boot/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-zero -I /home/evolutia/Projects/zevo-scpu/src/ring-zero/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-zero/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-one -I /home/evolutia/Projects/zevo-scpu/src/ring-one/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-one/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-two -I /home/evolutia/Projects/zevo-scpu/src/ring-two/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-two/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-tree -I /home/evolutia/Projects/zevo-scpu/src/ring-tree/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-tree/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-test -I /home/evolutia/Projects/zevo-scpu/src/ring-test/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-test/sources -MMD src/kmain.d -MF src/kmain.d -MP -MT src/kmain.o -dD -D_REENTRANT ../src/kmain.c -quiet -dumpdir src/ -dumpbase kmain.c -dumpbase-ext .c -m64 -mcmodel=kernel -march=znver2 -mtune=znver2 -mstackrealign -mno-red-zone -g3 -Og -Wpedantic -Wall -Wextra -Wconversion -Wlong-long -Woverlength-strings -Werror -std=c90 -ansi -version -fdiagnostics-color=always -ffreestanding -fno-stack-protector -fno-builtin -fno-pic -fno-asynchronous-unwind-tables -fno-omit-frame-pointer -fno-tree-loop-distribute-patterns -fmessage-length=0 -o /tmp/cct86yu2.s
GNU C89 (GCC) version 15.3.1 20260722 (Red Hat 15.3.1-1) (x86_64-redhat-linux)
	compiled by GNU C version 15.3.1 20260722 (Red Hat 15.3.1-1), GMP version 6.3.0, MPFR version 4.2.2, MPC version 1.3.1, isl version isl-0.24-GMP

GGC heuristics: --param ggc-min-expand=100 --param ggc-min-heapsize=131072
ignoring nonexistent directory "/usr/lib/gcc/x86_64-redhat-linux/15/include-fixed"
ignoring nonexistent directory "/usr/lib/gcc/x86_64-redhat-linux/15/../../../../x86_64-redhat-linux/include"
ignoring duplicate directory "/usr/include"
  as it is a non-system directory that duplicates a system directory
#include "..." search starts here:
#include <...> search starts here:
 /usr/include/GL
 /usr/include/AL
 /home/evolutia/Projects/zevo-scpu/src
 /home/evolutia/Projects/zevo-scpu/src/ring-boot
 /home/evolutia/Projects/zevo-scpu/src/ring-boot/headers
 /home/evolutia/Projects/zevo-scpu/src/ring-boot/sources
 /home/evolutia/Projects/zevo-scpu/src/ring-zero
 /home/evolutia/Projects/zevo-scpu/src/ring-zero/headers
 /home/evolutia/Projects/zevo-scpu/src/ring-zero/sources
 /home/evolutia/Projects/zevo-scpu/src/ring-one
 /home/evolutia/Projects/zevo-scpu/src/ring-one/headers
 /home/evolutia/Projects/zevo-scpu/src/ring-one/sources
 /home/evolutia/Projects/zevo-scpu/src/ring-two
 /home/evolutia/Projects/zevo-scpu/src/ring-two/headers
 /home/evolutia/Projects/zevo-scpu/src/ring-two/sources
 /home/evolutia/Projects/zevo-scpu/src/ring-tree
 /home/evolutia/Projects/zevo-scpu/src/ring-tree/headers
 /home/evolutia/Projects/zevo-scpu/src/ring-tree/sources
 /home/evolutia/Projects/zevo-scpu/src/ring-test
 /home/evolutia/Projects/zevo-scpu/src/ring-test/headers
 /home/evolutia/Projects/zevo-scpu/src/ring-test/sources
 /usr/lib/gcc/x86_64-redhat-linux/15/include
 /usr/local/include
 /usr/include
End of search list.
Compiler executable checksum: b6d06782ac349746183191406f67de49
COLLECT_GCC_OPTIONS='-fdiagnostics-color=always' '-m64' '-mcmodel=kernel' '-march=znver2' '-mtune=znver2' '-mstackrealign' '-ffreestanding' '-fno-stack-protector' '-mno-red-zone' '-fno-builtin' '-fno-pic' '-fno-asynchronous-unwind-tables' '-fno-omit-frame-pointer' '-fno-tree-loop-distribute-patterns' '-std=c90' '-Og' '-g3' '-Wpedantic' '-Wall' '-Wextra' '-Wconversion' '-fmessage-length=0' '-Wlong-long' '-Woverlength-strings' '-ansi' '-pthread' '-Werror' '-v' '-I' '/usr/include' '-I' '/usr/include/GL' '-I' '/usr/include/AL' '-I' '/home/evolutia/Projects/zevo-scpu/src' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-boot' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-boot/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-boot/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-zero' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-zero/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-zero/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-one' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-one/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-one/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-two' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-two/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-two/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-tree' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-tree/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-tree/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-test' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-test/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-test/sources' '-c' '-MMD' '-MP' '-MF' 'src/kmain.d' '-MT' 'src/kmain.o' '-o' 'src/kmain.o' '-dumpdir' 'src/'
 as -v -I /usr/include -I /usr/include/GL -I /usr/include/AL -I /home/evolutia/Projects/zevo-scpu/src -I /home/evolutia/Projects/zevo-scpu/src/ring-boot -I /home/evolutia/Projects/zevo-scpu/src/ring-boot/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-boot/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-zero -I /home/evolutia/Projects/zevo-scpu/src/ring-zero/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-zero/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-one -I /home/evolutia/Projects/zevo-scpu/src/ring-one/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-one/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-two -I /home/evolutia/Projects/zevo-scpu/src/ring-two/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-two/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-tree -I /home/evolutia/Projects/zevo-scpu/src/ring-tree/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-tree/sources -I /home/evolutia/Projects/zevo-scpu/src/ring-test -I /home/evolutia/Projects/zevo-scpu/src/ring-test/headers -I /home/evolutia/Projects/zevo-scpu/src/ring-test/sources --gdwarf-5 --64 -o src/kmain.o /tmp/cct86yu2.s
GNU assembler version 2.45.1 (x86_64-redhat-linux) using BFD version version 2.45.1-5.fc43
COMPILER_PATH=/usr/libexec/gcc/x86_64-redhat-linux/15/:/usr/libexec/gcc/x86_64-redhat-linux/15/:/usr/libexec/gcc/x86_64-redhat-linux/:/usr/lib/gcc/x86_64-redhat-linux/15/:/usr/lib/gcc/x86_64-redhat-linux/
LIBRARY_PATH=/usr/lib/gcc/x86_64-redhat-linux/15/:/usr/lib/gcc/x86_64-redhat-linux/15/../../../../lib64/:/lib/../lib64/:/usr/lib/../lib64/:/usr/lib/gcc/x86_64-redhat-linux/15/../../../:/lib/:/usr/lib/
COLLECT_GCC_OPTIONS='-fdiagnostics-color=always' '-m64' '-mcmodel=kernel' '-march=znver2' '-mtune=znver2' '-mstackrealign' '-ffreestanding' '-fno-stack-protector' '-mno-red-zone' '-fno-builtin' '-fno-pic' '-fno-asynchronous-unwind-tables' '-fno-omit-frame-pointer' '-fno-tree-loop-distribute-patterns' '-std=c90' '-Og' '-g3' '-Wpedantic' '-Wall' '-Wextra' '-Wconversion' '-fmessage-length=0' '-Wlong-long' '-Woverlength-strings' '-ansi' '-pthread' '-Werror' '-v' '-I' '/usr/include' '-I' '/usr/include/GL' '-I' '/usr/include/AL' '-I' '/home/evolutia/Projects/zevo-scpu/src' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-boot' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-boot/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-boot/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-zero' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-zero/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-zero/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-one' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-one/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-one/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-two' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-two/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-two/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-tree' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-tree/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-tree/sources' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-test' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-test/headers' '-I' '/home/evolutia/Projects/zevo-scpu/src/ring-test/sources' '-c' '-MMD' '-MP' '-MF' 'src/kmain.d' '-MT' 'src/kmain.o' '-o' 'src/kmain.o' '-dumpdir' 'src/kmain.'
Finished building: ../src/kmain.c
 
Building target: zevo-scpu
Invoking: GCC C Linker
ld -m elf_x86_64 -nostdlib -static -L/lib64 -L/usr/lib64 -L/usr/local/lib64 -no-pie --no-dynamic-linker -z max-page-size=0x1 -z defs -T "/home/evolutia/Projects/zevo-scpu/src/resources/linker64.ld" -o "zevo-scpu" ./src/ring-boot/sources/zevo_scpu_stage00.o ./src/ring-boot/sources/zevo_scpu_stage01.o ./src/ring-boot/sources/zevo_scpu_stage02.o ./src/ring-boot/sources/zevo_scpu_stage03.o  ./src/kmain.o   
ld: warning: zevo-scpu has a LOAD segment with RWX permissions
Finished building target: zevo-scpu
 
ELF TO BIN CONVERTER
objcopy -O binary /home/evolutia/Projects/zevo-scpu/Debug/zevo-scpu /home/evolutia/Projects/zevo-scpu/Debug/zevo_scpu.bin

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

