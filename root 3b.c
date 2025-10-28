//square root of a given number
#include<stdio.h>
#include<math.h>
int main()
{
	double num,root;
	//Input
	printf("Enter an integer:");
	scanf("%lf",&num);
	root=sqrt(num);
	printf("the Square root= %.2lf ",num,root);
}
