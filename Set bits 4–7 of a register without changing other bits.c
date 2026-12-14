/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
//Set bits 4–7 of a register without changing other bits.
#include <stdio.h>

int main()
{
    int num = 256;
    printf(" num = %b\n", num);
    num = num | (0xF << 4);
    printf(" num = %b\n", num);
    printf("Hello World");

    return 0;
}
