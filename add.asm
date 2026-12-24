global _start

section .text
 _start:
  mov rdi, 5
  add rdi, 12

  mov rax, 60
  syscall 

# Notice, Put 5 in the resgister on RDI. ADD 12, so rdi is now 17
# 60 is the "exit" system call. EXIT, using RDI as the exit code
