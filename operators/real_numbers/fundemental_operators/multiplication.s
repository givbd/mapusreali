.intel_syntax noprefix

.global rn_mul
rn_mul:
  push rbp
  mov rbp, rsp
  sub rsp, 8 
  mov qword ptr [rbp-8], 0
  mov al, 0
  add al, dil 
  add al, sil
  mov byte ptr [rbp-8], al 
  xor dil, dil
  xor sil, sil 
  imul rdi, rsi

# will not be able to be precise enough to describe the universe; requires new definition of the real number


  leave
  ret





