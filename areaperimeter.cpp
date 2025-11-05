#include<stdio.h>
int main()
{ float side,area,perimeter;
  printf("enter the  side of square:");
  scanf("%f",&side);
  area=side*side;
  perimeter=4*side;
  printf("area of square is %f",area);
  printf("perimeter of square is %f ",perimeter);
  return 0;
}
