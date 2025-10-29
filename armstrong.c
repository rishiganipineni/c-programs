//armstrong number or not
#include<stdio.h>
#include<math.h>
int main()
{ int n,temp,digitcount,sum=0;
printf("enter a number");
scanf("%d",&n);
temp=n;
digitcount=(int)log10(n)+1;
while(temp)
{ int curdigit=temp%10;
sum+=pow(curdigit,digitcount);
temp=temp/10;
}
if(sum==n)
printf("%d is an armstrong number",n);
else
printf("%d is not an armstrong number",n);
}
