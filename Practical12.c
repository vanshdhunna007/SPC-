#include <stdio.h>

int main()
{
    int number, original, digit, sum = 0;

    printf("Enter a non-negative integer: ");
    scanf("%d", &number);

    original = number;

    while (number > 0) {
        digit = number % 10;
        sum = sum + digit * digit * digit;
        number = number / 10;
    }

    if (sum == original)
        printf("%d is an Armstrong number (3-digit rule).\n", original);
    else
        printf("%d is not an Armstrong number (3-digit rule).\n", original);

    return 0;
}
