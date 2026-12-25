.intel_syntax noprefix
.text
.global rn_add
rn_add:
 mov rax, 0 
 mov rdx, qword ptr [rsi+0x28]
 add qword ptr [rdi+0x28], rdx
 jnc .nc5 
 add qword ptr [rdi+0x20], 1
 jnc .nc5
 add qword ptr [rdi+0x18], 1
 jnc .nc5 
 add qword ptr [rdi+0x10], 1 
 jnc .nc5 
 add qword ptr [rdi+0x8], 1 
 jnc .nc5 
 add qword ptr [rdi], 1 
 jnc .nc5 
 add eax, 1
.nc5:
 mov rdx, qword ptr [rsi+0x20]
 add qword ptr [rdi+0x20], rdx
 jnc .nc4 
 add qword ptr [rdi+0x18], 1 
 jnc .nc4 
 add qword ptr [rdi+0x10], 1 
 jnc .nc4 
 add qword ptr [rdi+0x8], 1
 jnc .nc4
 add qword ptr [rdi], 1
 jnc .nc4
 add eax, 1
.nc4:
 mov rdx, qword ptr [rsi+0x18]
 add qword ptr [rdi+0x18], rdx
 jnc .nc3 
 add qword ptr [rdi+0x10], 1
 jnc .nc3 
 add qword ptr [rdi+0x8], 1
 jnc .nc3 
 add qword ptr [rdi], 1 
 jnc .nc3 
 add eax, 1 
.nc3:
 mov rdx, qword ptr [rsi+0x18]
 add qword ptr [rdi+0x10], rdx
 jnc .nc2 
 add qword ptr [rdi+0x8], 1
 jnc .nc2 
 add qword ptr [rdi], 1
 jnc .nc2 
 add eax, 1 
.nc2: 
 mov rdx, qword ptr [rsi+0x10]
 add qword ptr [rdi+0x10], rdx 
 jnc .nc1 
 add qword ptr [rdi+0x8], 1 
 jnc .nc1
 add qword ptr [rdi], 1 
 jnc .nc1
 add eax, 1 
.nc1:
 mov rdx, qword ptr [rsi+0x8]
 add qword ptr [rdi+0x8], rdx 
 jnc .nc0
 add qword ptr [rdi], 1
 jnc .nc0 
 add eax, 1 
.nc0:
 mov rdx, qword ptr [rsi]
 add qword ptr [rdi], rdx 
 jnc .nc0
 add eax, 1
 ret 


  




