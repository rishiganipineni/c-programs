//palindrome or not 
#include<stdio.h>
#include<math.h>
int main()
{ int num,rn=0,tnum,rem;
printf("enter a number");
scanf("%d",&num);
tnum=num;
while(tnum!=0)
{ int rem=tnum%10;
rn=rn*10+rem;
tnum=tnum/10;
}
if(num==rn)
printf("palindrome");
else
printf("not a palindrome");
}
