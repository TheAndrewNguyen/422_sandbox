#include <stdio.h>
#include <stdint.h>
// Function to force the compiler to use a register
void reset_variable(uint64_t *var) {
// In AArch64, asm volatile ("mov %0, xzr" : "=r" (*var))
// can be used, but assigning 0 allows the compiler
// to choose xzr (the zero register) automatically.
* var = 0;
}
int main() {
uint64_t my_var = 0xFACEBEEFCAFEBEAD;
printf("Before: 0x%lx\n", my_var);
// Call function to set variable to 0
reset_variable(&my_var);
printf("After: 0x%lx\n", my_var);
return 0;
}
