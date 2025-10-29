//printing patterns using loops
#include<stdio.h>
#include<math.h>
int main()
{ int i,j,n;
  printf("enter a number");
  scanf("%d",&n);
  for( i= -n+1;i<n;i++)
  { for(j= -n+1;j<n;j++)
    { int max=abs(i)>abs(j)?abs(i):abs(j);
    printf("%d",max=1);
	}
	printf("\n");
  }
}
