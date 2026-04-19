#include <stdio.h>
void swap( int *x, int *y)
{
 int temp;
 temp= *x;
 *x = *y;
 *y= temp;
 printf("After swapping, the values are- %d , %d\n",*x,*y);
}
void main()
{
int a,b;
printf("Enter 2 no.s\n");
scanf("%d%d",&a,&b);
swap(&a,&b);
}
