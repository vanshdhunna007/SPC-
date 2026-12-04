
#include <stdio.h>

/* Returns 1 if n is prime, otherwise 0 */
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

/* Displays all primes in the range [low, high] */
void displayPrimes(int low, int high)
{
    int i, count = 0;

    printf("Prime numbers between %d and %d:\n", low, high);

    for (i = low; i <= high; i++)
    {
        if (isPrime(i))
        {
            printf("%d ", i);
            count++;
        }
    }

    printf("\nTotal primes: %d\n", count);
}

int main(void)
{
    int low, high;

    printf("Enter lower limit: ");
    scanf("%d", &low);

    printf("Enter upper limit: ");
    scanf("%d", &high);

    if (low > high)
    {
        printf("Invalid range! Lower limit must be smaller than upper limit.\n");
        return 0;
    }

    displayPrimes(low, high);

    return 0;
}
