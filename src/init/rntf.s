.intel_syntax noprefix
.global rntf

.L2e0:
  .double 00000.0000000000000000000000000000000001
.L2e64:
  .double 00000.0000000000000018446744073709600000
.L2e128:
  .double 34028.2366920938463463374607431762811456
.L2e192:
  .double
.L2e256:
  .double
.L2e384:
  .double
rntf:
  push rbp
  mov rbp, rsp 
  sub rsp, 48
  mov rax, qword ptr [rdi]
  mov qword ptr [rbp-48], rax
  mov rax, qword ptr [rdi+8] 
  mov qword ptr [rbp-40], rax 
  mov rax, qword ptr [rdi+16] 
  mov qword ptr [rbp-32], rax 
  mov rax, qword ptr [rdi+24]
  mov qword ptr [rbp-24], rax 
  mov rax, qword ptr [rdi+32]
  mov qword ptr [rbp-16], rax
  mov rax, qword ptr [rdi+40] 
  mov qword ptr [rbp-8], rax
  cvtsi2sd xmm1, qword ptr [rbp-48]
  mulsd xmm1, .L2e384
  addsd xmm0, xmm1
  cvtsi2sd xmm1, qword ptr [rbp-40]
  mulsd xmm1, .L2e256
  addsd xmm0, xmm1
  cvtsi2sd xmm1, qword ptr [rbp-32]
  mulsd xmm1, .L2e192
  addsd xmm0, xmm1 
  cvtsi2sd xmm1, qword ptr [rbp-24] 
  mulsd xmm1, .L2e128
  addsd xmm0, xmm1 
  cvtsi2sd xmm1, qword ptr [rbp-16]
  mulsd xmm1, .L2e64
  addsd xmm0, xmm1 
  cvtsi2sd xmm1, qword ptr [rbp-8] 
  mulsd xmm1, .L2e0
  addsd xmm0, xmm1
  ret













