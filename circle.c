// circle
#include<stdio.h>
#include<math.h>
#define PI 3.14
int main()
{
	//declare variables
	float radius, area;
	//take input
	printf("Enter Radius of Circle(in cm):");
	scanf("%f",&radius);
	area=PI*radius*radius;
	//display result
	printf("Area of Circle=%.2fcm\n",area);
}
