#include <stdio.h>
void main()
{
int n,n1=0,r;
printf("Enter a number\n");
scanf("%d",&n);
while(n>0)
{
r=n%10;
n=n/10;
n1=n1*10+r;
}
printf("Reversed no.= %d\n",n1);
}
