#include <stdio.h>
#include <math.h>
void main()
{
int choice;
int a, b;
float c;
printf("1. Addition\n");
printf("2. Subtraction\n");
printf("3. Multiplication\n");
printf("4. Division\n");
printf("5. Power (x^y)\n");
printf("6. Factorial\n");
printf("Enter your choice: ");
scanf("%d", &choice);
switch(choice)
{
case 1:
printf("Enter two numbers: ");
scanf("%d%d", &a, &b);
c = a + b;
printf("c = %.2f\n", c);
break;
case 2:
printf("Enter two numbers: ");
scanf("%d%d", &a, &b);
c = a - b;
printf("c = %.2f\n", c);
break;
case 3:
printf("Enter two numbers: ");
scanf("%d%d", &a, &b);
c = a * b;
printf("c = %.2lf\n", c);
break;
case 4:
printf("Enter two numbers: ");
scanf("%d%d", &a, &b);
if(b != 0)
printf("c = %.2f\n", a / b);
else
printf("Error! Division by zero.\n");
break;
case 5:
printf("Enter base and exponent: ");
scanf("%d%d", &a, &b);
c = pow(a, b);  // using power function
printf("c = %.2f\n", c);
break;
case 6:
printf("Enter a number: ");
scanf("%d", &a);
if(a >= 0)
{
int fact = 1;
for(int i = 1; i <= a; i++)
{
fact *= i;
}
printf("Factorial = %d\n", fact);
}
else
{
printf("Factorial not defined for negative numbers.\n");
}
break;
default:
printf("Invalid choice! Try again.\n");
}
}
