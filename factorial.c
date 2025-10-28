#include<stdio.h>
int main()
{
	int i,n;
   int fact=1;
   printf("enter a number");
   scanf("%d",&n);
   if(n<0)
    printf("negative number doesnt exist\n");
	else
	{  
	for(i=1;i<=n;i++)
	
	fact=fact*i;
	
	printf("factorial of %d=%d\n",n,fact);
		}	
}
