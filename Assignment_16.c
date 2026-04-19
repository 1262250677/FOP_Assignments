#include <stdio.h>
void main()
{
int n,i,ev=0,od=0;
printf("Enter the number of terms in the series\n");
scanf("%d",&n);
printf("Enter the no.s one by one");
int a[n],e[n],o[n];
for(i=0;i<n;i++)
{
    scanf("%d",&a[i]);
}
for(i=0;i<n;i++)
{
    if(a[i]%2==0)
    {
        e[ev]=a[i];
        ev++;
    }
    else
{
    o[od]=a[i];
    od++;
}
}
printf("The odd no.s in the series are\n");
for(i=0;i<od;i++)
{
    printf("%d\n",o[i]);
}
printf("The even no.s in the series are\n");
for(i=0;i<ev;i++)
{
    printf("%d\n",e[i]);
}
}
