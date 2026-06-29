global WinMain
extern CreateMutexW
extern GetLastError
extern WinExec
extern ExitProcess
extern Sleep
extern CloseHandle

section .data
    self_mutex_name  dw 'M','u','l','t','i','B','l','o','x','e','r','_','R','u','n','n','i','n','g', 0
    rbx_mutex_name   dw 'R','O','B','L','O','X','_','s','i','n','g','l','e','t','o','n','E','v','e','n','t', 0
    kill_cmd         db 'cmd.exe /c taskkill /f /im multibloxer.exe', 0

section .text
WinMain:
    push rbp
    mov rbp, rsp
    sub rsp, 40

    ; 1. Check for self-instance
    mov rcx, 0               
    mov rdx, 1               
    lea r8, [rel self_mutex_name] ; <--- ADDED 'rel' HERE
    call CreateMutexW
    mov rbx, rax             

    call GetLastError
    cmp rax, 183             
    jne .turn_on

    ; -- TURN OFF PATH --
    mov rcx, rbx             
    call CloseHandle

    lea rcx, [rel kill_cmd]       ; <--- ADDED 'rel' HERE
    mov rdx, 0               
    call WinExec

    mov rcx, 0               
    call ExitProcess

.turn_on:
    ; 2. Claim Roblox Mutex
    mov rcx, 0               
    mov rdx, 1               
    lea r8, [rel rbx_mutex_name]  ; <--- ADDED 'rel' HERE
    call CreateMutexW

    ; 3. Sleep Forever
    mov rcx, -1              
    call Sleep

    add rsp, 40
    pop rbp
    mov rcx, 0
    call ExitProcess
