
#include <stdio.h>

int main(void)
{
    int i, a = 0, b = 1, c, n, sum = 0, k;

    // (a) First 10 Fibonacci numbers
    printf("(a) First 10 Fibonacci numbers:\n");

    for (i = 1; i <= 10; i++)
    {
        printf("%d ", a);

        c = a + b;
        a = b;
        b = c;
    }

    printf("\n\n");

    // (b) Sum of even numbers up to N
    printf("(b) Enter N: ");
    scanf("%d", &n);

    for (i = 2; i <= n; i += 2)
    {
        sum += i;
    }

    printf("Sum of even numbers up to %d = %d\n\n", n, sum);

    // (c) Break and Continue demonstration
    printf("(c) Break and Continue demo:\n");

    for (i = 1; i <= 10; i++)
    {
        if (i % 3 == 0)
        {
            continue;
        }

        if (i == 8)
        {
            break;
        }

        printf("%d ", i);
    }

    printf("\n\n");

    // (d) Goto demonstration
    printf("(d) Goto demo:\n");

    k = 1;

repeat:

    if (k <= 3)
    {
        printf("k = %d\n", k);
        k++;
        goto repeat;
    }

    printf("Loop finished.\n");

    return 0;
}
