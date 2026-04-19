#include <stdio.h>

int main() {
    long int binary;
    int decimal = 0, base = 1, digit;

    printf("Enter a binary number: ");
    scanf("%ld", &binary);

    while(binary > 0) {
        digit = binary % 10;

        if(digit != 0 && digit != 1)
        {
            printf("Invalid binary number!\n");
            return 0;
        }

        decimal = decimal + (digit * base);
        base = base * 2;
        binary = binary / 10;
    }

    printf("Decimal equivalent = %d\n", decimal);

    return 0;
}
