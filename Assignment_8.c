#include <stdio.h>

int main()
{
    int a, b, c, d, e;
    float agg;

    printf("Enter the marks of all 5 subjects\n");
    scanf("%d%d%d%d%d", &a, &b, &c, &d, &e);

    int total = a + b + c + d + e;
    agg = (total / 500.0) * 100;

    printf("Your aggregate percentage = %.2f\n", agg);

    if (a>=40 && b>=40 && c>=40 && d>=40 && e>=40)
    {
        printf("You have passed\n");

        if (agg >= 75)
            printf("Distinction\n");
        else if (agg >= 60 &&agg<75)
            printf("First Division\n");
        else if (agg >= 50 && agg<60)
            printf("Second Division\n");
        else if (agg >= 40 && agg<50)
            printf("Third Division\n");
    }
    else
    {
        printf("You have failed\n");
    }

    return 0;
}
