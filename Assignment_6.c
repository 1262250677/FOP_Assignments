#include <stdio.h>
int fact(int n)
{
    if (n == 0 || n == 1)
        return 1;
    else
        return n * fact(n - 1);
}
int fact_iter(int n)
{
    int i, fact = 1;

    for (i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    return fact;
}

int main()
{
    int n;

    printf("Enter a non-negative integer: ");
    scanf("%d", &n);
    if(n < 0)
    {
        printf("Factorial is not defined for negative numbers.\n");
    }
    else
    {
        printf("\nFactorial using recursion = %d\n", fact(n));
        printf("Factorial without recursion = %d\n", fact_iter(n));
    }

    return 0;
}
