#include <stdio.h>
#include <math.h>
void main()
{
  printf("Enter value1 \n");
  int v1;
  scanf("%i",&v1);
  printf("Enter value2 \n");
  int v2;
  scanf("%i",&v2);
  int multiple = v1*v2;
  int addition = v1+v2;
  int subtract = v1-v2;
  int division = v1/v2;
  int remainder= v1%v2;
  printf("-------------------------------\n");
  printf("Their addition is:\n%i\nTheir subtraction is:\n%i\nTheir multiplication is:\n%i\nTheir division is:\n%i\nTheir remainder is:\n%i\n\n\n\n",addition,subtract,multiple,division,remainder);
}