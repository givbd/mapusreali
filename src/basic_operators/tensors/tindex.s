.intel_syntax noprefix
.global tindex
tindex:
  # rdi: memory pointer
  # rsi: the tensor pointer
  # rdx: the pointer to the array of indices
  # rcx: indices array size
  # part 1 safety stuff check if indices go outside of things
  # [rsi] - first pointer (sizes)
  # [rsi+0x8] - rank 
  # [rsi+0x10] - void pointer to stuff

  cmp rcx, [rsi+8]
  jg .Lbadhappened
  xor rcx, rcx
  .Lsafetyloop:
    mov rax, [rdx+rcx]
    mov r8, [rsi]
    cmp [r8+rcx], rax 


 
  .Lbadhappened:
    mov rax, -1
    ret













