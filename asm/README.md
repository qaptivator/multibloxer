# multiblox asm

the exact same app but rewritten in assembly so it will be even smaller, measuring in 2.5 kB LMAO

# how to use

WHY WOULD YOU USE THIS- anyway, it's the exact same process as in the READMOE in the folder above...

# build

nasm -f win64 main.asm -o main.o
gcc -mwindows -nostdlib -s -o multibloxer.exe main.o -lkernel32
