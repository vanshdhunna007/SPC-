
#include <stdio.h>

/* (a) Factorial */
long long factorial(int n)
{
    long long f = 1;
    int i;

    for (i = 2; i <= n; i++)
    {
        f *= i;
    }

    return f;
}

/* (b) Prime check */
int isPrime(int n)
{
    int i;

    if (n < 2)
    {
        return 0;
    }

    for (i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            return 0;
        }
    }

    return 1;
}

/* (c) Swap using pointers (call by reference) */
void swap(int *x, int *y)
{
    int t = *x;

    *x = *y;
    *y = t;
}

int main(void)
{
    int n, p, a, b;

    /* Factorial */
    printf("Enter a number for factorial: ");
    scanf("%d", &n);

    if (n < 0 || n > 20)
    {
        printf("Factorial is not supported for this input.\n");
    }
    else
    {
        printf("Factorial of %d = %lld\n\n", n, factorial(n));
    }

    /* Prime check */
    printf("Enter a number to check prime: ");
    scanf("%d", &p);

    printf("%d is %s\n\n", p,
           isPrime(p) ? "prime" : "not prime");

    /* Swap using pointers */
    printf("Enter two numbers to swap: ");
    scanf("%d %d", &a, &b);

    printf("Before swap: a = %d, b = %d\n", a, b);

    swap(&a, &b);

    printf("After swap : a = %d, b = %d\n", a, b);

    return 0;
}
