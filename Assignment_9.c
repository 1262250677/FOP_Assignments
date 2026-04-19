#include <stdio.h>
void main()
{
int n,a,r,n1=0;
printf("Enter a 3-digit no.\n");
scanf("%d",&n);
a=n;
while(n>0)
{
r=n%10;
n=n/10;
n1=n1+(r*r*r);
}
if(a==n1)
{
printf("%d is an Armstrong no.\n",a);
}
else
{
printf("%d is not an Armstrong no.\n",a);
}
}
