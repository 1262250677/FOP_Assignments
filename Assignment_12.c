#include <stdio.h>
#include <stdlib.h>

int main() {
    int a, b, i, min, gcd;
    int original_a, original_b;
    int found = 0;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    // Convert to positive
    a = abs(a);
    b = abs(b);

    original_a = a;
    original_b = b;

    // Find minimum of a and b
    min = (a < b) ? a : b;

    // Find smallest common divisor (other than 1)
    for(i = 2; i <= min; i++) {
        if(a % i == 0 && b % i == 0) {
            printf("\nSmallest common divisor (other than 1): %d\n", i);
            found = 1;
            break;
        }
    }

    if(found == 0) {
        printf("\nNo common divisor other than 1\n");
    }

    // Compute GCD using Euclidean Algorithm
    while(b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }

    gcd = a;

    printf("GCD of %d and %d = %d\n", original_a, original_b, gcd);

    return 0;
}
