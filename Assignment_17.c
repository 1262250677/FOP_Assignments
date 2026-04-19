#include <stdio.h>
#include <math.h>
/*float factorial(int a)
{
int j;
float f=1;
for(j=1;j<=a;j++)
{
f*=j;
}
return f;
*/
float factorial(int a)
{
    if(a==0)
    return 1;
    else
    return a*factorial(a-1);
}

void main()
{
int n,i,x;
printf("Enter the number of terms in the series\n");
scanf("%d",&n);
printf("Enter the value of x\n");
scanf("%d",&x);
float s=0;
for(i=1;i<=n;i++)
{
//float f=factorial(2*i-1);
float p = pow(x,2*i-1);
float f = factorial(2*i-1);
if(i%2!=0)
{
  s= s+ (p/f);
}
else
{
s-=(p/f);
}
}
printf("The sum of sine series upto %d terms = %f",n,s);
}


