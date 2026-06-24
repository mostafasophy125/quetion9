/*
   Write a C program to input the base and height of a triangle and calculate its area.
 */
#include <stdio.h>
#include <stdlib.h>

int main()
{
  int base,height;
  printf("Enter your number1:");
  scanf("%d",&base);
  printf("Enter your number2:");
  scanf("%d",&height);
  int Area=(base*height)/2;
  printf("Area=%d",Area);

    return 0;
}
