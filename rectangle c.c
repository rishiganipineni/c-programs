//area of the rectangle//
#include<stdio.h>
int main()
{ float length,width,area;
  printf("enter length and width of rectangle (in cm):");
  scanf("%f%f",&length,&width);
  area=length*width;
  printf("the area of rectangle =%.2f",area);
}
