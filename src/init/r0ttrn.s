.intel_syntax noprefix
.global r0ttrn
r0ttrn:
  mov rax, [rsi+8]
  cmp rax, 0
  jne failed 
  mov rax, [rsi+16]
  lea rsi, [rax]
  mov rcx, 6
  rep movsb
  ret
  failed:
  mov rax, -1
  ret
