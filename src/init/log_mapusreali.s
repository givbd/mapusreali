.intel_syntax noprefix
.global log_mapusreali



# Assuming that there is no standart library
log_mapusreali:
  push rbp
  mov rbp, rsp
  sub rsp, 8
  mov qword ptr [rsp], rdi 
  mov r9, rsi
  add r9, 2
  cmp r9, 7
  jg .Lexit 
  lea rax, [rip] #+0
  add rax, r9   #+1
  jmp rax        #+2
  jmp .LC1        #+3
  jmp .LC2        #+4
  jmp .LC3        #+5
  jmp .LC4        #+6
  jmp .LC5        #+7
  jmp .LC6        #+8
  jmp .LC7        #+9

.LC1: # Tensor Type
  jmp .Lexit
.LC2: # Function Type
  jmp .Lexit
.LC3: # Function Component Type
  jmp .Lexit
.LC4: # CMPF Enumeration Type
  mov rax, 1
  and rax, r8
  jz .LC4P1
  mov rdi, .LC4_EQ
  call .Lwrite_obj
  .LC4P1:
    mov rax, 2
    and rax, r8
    jz .LC4P2
    mov rdi, .LC4_GR
    call .Lwrite_obj
  .LC4P2:
    mov rax, 4 
    and rax, r8
    jz .LC4P3
    mov rdi, .LC4_LS
    call .Lwrite_obj
  .LC4P3:
    mov rax, 0
    jmp .Lexit
.LC5: # RN Trancendental Enumeration Type
  add r8, 2 
  cmp r8, 8
  jg .LC5O7
  lea rax, [rip]  #+0
  add rax, r8 #+1
  jmp rax #+2
  jmp .LC5O1 #+3
  jmp .LC5O2 #+4
  jmp .LC5O3 #+5
  jmp .LC5O4 #+6
  jmp .LC5O5 #+7
  jmp .LC5O6 #+8
  .LC5O1:
    mov rdi, .LC5S1
    call .Lwrite_obj
    jmp .LC5O7
  .LC5O2:
    mov rdi, .LC5S2
    call .Lwrite_obj
    jmp .LC5O7
  .LC5O3:
    mov rdi, .LC5S3
    call .Lwrite_obj
    jmp .LC5O7
  .LC5O4:
    mov rdi, .LC5S4
    call .Lwrite_obj 
    jmp .LC5O7
  .LC5O5:
    mov rdi, .LC5S5
    call .Lwrite_obj
    jmp .LC5O7
  .LC5O6:
    mov rdi, .LC5S6
    call .Lwrite_obj
    jmp .LC5O7
  .LC5O7:
    mov rax, 0
    jmp .Lexit
.LC6: # RN Operator Enumeration Type
  add r8, 2
  cmp r8, 6
  jg .Lexit
  lea rax, [rip] #+0
  add rax, r8 #+1
  jmp rax #+2
  jmp .LC6O1
  jmp .LC6O2
  jmp .LC6O3
  jmp .LC6O4
  .LC6O1:
    mov rdi, .LC6S1
    call .Lwrite_obj
    jmp .LC6O5
  .LC6O2:
    mov rdi, .LC6S2
    call .Lwrite_obj
    jmp .LC6O5
  .LC6O3:
    mov rdi, .LC6S3
    call .Lwrite_obj 
    jmp .LC6O5
  .LC6O4:
    mov rdi, .LC6S4
    call .Lwrite_obj
    jmp .LC6O5
  .LC6O5:
    mov rax, 0
    jmp .Lexit
.LC7: # RN Type
 # this gonna be annoying
  # needs an rn -> string function
  push rbp
  mov rbp, rsp
  sub rsp, 128 # stirn b uffer

  lea rdi, [rbp-128]
  mov rsi, r8
  call rnts
  mov rax, 0
  lea rdi, [rbp-128] 
  mov rsi, 128
  call .LLocalStrlen 
  cmp rax, -1
  je .LC7EXITERR
  mov rdx, rax 
  mov rdi, 1 
  mov rax, 1 
  lea rsi, [rbp-128]
  syscall
  mov rax, 0
.LC7EXITERR:
  leave
  jmp .Lexit
.Lexit:
  leave 
  ret


.Lwrite_obj:
  mov rdx, 8
  mov rsi, rdi
  mov rax, 1
  mov rdi, 1 
  syscall
  ret
.LLocalStrlen:
  mov rax, 0 
.Lcountloopforstrlen:
  add rax, 1
  cmp rax, rsi
  jg .Lendloopforlenstrevil
  cmp byte ptr [rdi+rax], 0
  jne .Lcountloopforstrlen
.Lendloopforlenstrevil:
  mov rax, -1
.Lendloopforlenstr:
  ret




.LC6S1:
  .string "ADDITION"
.LC6S2:
  .string "SUBTRACT"
.LC6S3:
  .string "==MULT=="
.LC6S4:
  .string "DIVISION"

.LC5S1:
  .string "EXPONENT"
.LC5S2:
  .string "=NATLOG="
.LC5S3:
  .string "==SINE=="
.LC5S4:
  .string "=COSINE="
.LC5S5:
  .string "=ARCSIN="
.LC5S6:
  .string "=ARCCOS="

.LC4_EQ:
  .string "===EQ==="
.LC4_GR:
  .string "===GR==="
.LC4_LS:
  .string "===LS==="












