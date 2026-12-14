/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
//Replace bits [11:8] with a supplied 4-bit value.
#include <stdio.h>

int main()
{
    int num = 256;
    int value = 5;
    
    printf(" num = %b\n", num);
    printf(" value = %b\n", value);
     // Step 1: Clear bits [11:8]
    num = num & ~(0xF << 8);

    num = num | ((value & 0xF) << 8);

    printf("Modified = 0x%X\n", num);
    printf(" num = %b\n", num);
    printf("Hello World");

    return 0;
}
