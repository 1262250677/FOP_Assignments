#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int n, i;

    printf("Enter how many random numbers you want: ");
    scanf("%d", &n);

    // Seed the random number generator
    srand(time(0));

    printf("\nPseudo Random Numbers:\n");

    for(i = 0; i < n; i++) {
        int num = rand();  // generate random number
        printf("%d\n", num);
    }

    return 0;
}
