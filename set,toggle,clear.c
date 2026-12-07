/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
//Write functions to set, clear, toggle, and read a selected bit.
#include <stdio.h>
#include <stdint.h>

uint32_t set(int bit_number, int number)
{
     uint32_t result = (number | (1<< bit_number));
    return result;
    
}

uint32_t clear(int bit_number, int number)
{
    return (number & ~(1<< bit_number));
}

uint32_t toggle(int bit_number, int number)
{
    return (number ^(1<< bit_number));
}

uint32_t read(int bit_number, int number)
{
    return ((number>>bit_number) & 1);
}
int main()
{
    uint32_t num = 20;//10100
    printf(" Num = %b\n", num);
    uint32_t output = set(1,num);
    printf(" Set = %b\n", output);
    output = clear(1,num);
    printf(" clear = %b\n", output);
    output = toggle(1,num);
    printf(" toggle = %b\n", output);
    output = read(1,num);
     printf(" read = %b\n", output);
    
    printf("Hello World");

    return 0;
}
