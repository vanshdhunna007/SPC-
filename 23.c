
#include <stdio.h>

int main(void)
{
    int arr[50], n, i, j, seenBefore, dupCount = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n < 1 || n > 50)
    {
        printf("Invalid array size!\n");
        return 0;
    }

    printf("Enter %d integers: ", n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Duplicate elements: ");

    for (i = 0; i < n; i++)
    {
        seenBefore = 0;

        // Check whether the element appeared before
        for (j = 0; j < i; j++)
        {
            if (arr[j] == arr[i])
            {
                seenBefore = 1;
                break;
            }
        }

        if (seenBefore)
        {
            continue;
        }

        // Check whether the element appears again
        for (j = i + 1; j < n; j++)
        {
            if (arr[j] == arr[i])
            {
                printf("%d ", arr[i]);
                dupCount++;
                break;
            }
        }
    }

    if (dupCount == 0)
    {
        printf("None");
    }

    printf("\n");

    return 0;
}
