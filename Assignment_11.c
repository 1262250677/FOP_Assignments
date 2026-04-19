#include <stdio.h>
#include <math.h>
void main()
{
int n;
float sq,st,cb;
printf("Enter a number\n");
scanf("%d",&n);
sq=n*n;
st=sqrt(n);
cb= n*n*n;
printf("The square = %.2f\n",sq);
printf("The square root = %.2f\n",st);
printf("The cube = %.2f\n",cb);
int f,s=0,i,j,pf=0;
for(i=1;i<=n;i++)
{
if(n%i==0)
{
s=s+i;
}
}
if(s==n+1)
{
printf("It is a prime no.\n");
}
else
{
printf("It is not a prime no.\n");
}
int num=n;
printf("Prime factors are:\n");
for(i=2;i<=num;i++)
{
    while(num%i==0)
    {
        printf("%d\n", i);
        num=num/i;
    }
}
}
