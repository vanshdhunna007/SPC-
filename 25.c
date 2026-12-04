
#include <stdio.h>

int main(void)
{
    int A[2][3], T[3][2];

    int rows = 2, cols = 3;
    int i, j;

    // Input matrix A
    printf("Enter matrix A (2 x 3):\n");

    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            scanf("%d", &A[i][j]);
        }
    }

    // Find transpose
    // T[j][i] = A[i][j]

    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            T[j][i] = A[i][j];
        }
    }

    // Display original matrix
    printf("\nOriginal matrix (2 x 3):\n");

    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            printf("%4d", A[i][j]);
        }

        printf("\n");
    }

    // Display transpose matrix
    printf("\nTranspose (3 x 2):\n");

    for (i = 0; i < cols; i++)
    {
        for (j = 0; j < rows; j++)
        {
            printf("%4d", T[i][j]);
        }

        printf("\n");
    }

    return 0;
}
