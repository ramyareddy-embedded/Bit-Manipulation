/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
//Count set bits in a 32-bit integer.
#include <stdio.h>
#include <stdint.h>

int main()
{
  uint32_t num = 0x54;
  int count = 0;// Here we can use int since the vaule can range from 1-32.
  while(num)
  {
      num = (num & (num-1));
      count++;
      
  }
  printf("Number of Set Bits = %d\n", count);
  return 0;
}
