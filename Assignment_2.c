#include <stdio.h>
void main()
{
int a,b,choice;
float c;
printf("Enter 1 for addition, 2 for subtraction, 3 for multiplication and 4 for division and remainder\n");
scanf("%d",&choice);
printf("Enter the 2 no.s on which you want to perform the chosen operation\n");
scanf("%d%d",&a,&b);
switch(choice)
{
case 1:
c=a+b;
printf("The Sum=%.2f",c);
break;
case 2:
c=a-b;
printf("Difference=%.2f",c);
if(a<b)
{
c=b-a;
printf("The absolute difference=|a-b|=%.2f",c);
}
break;
case 3:
c=a*b;
printf("The product=%.2f",c);
break;
case 4:
c=a/b;
float d=a%b;
printf("The quotient = %.2f and remainder is = %.2f\n",c,d);
break;
default:
printf("Invalid choice");
}
}
