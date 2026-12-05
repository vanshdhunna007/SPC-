
#include <stdio.h>

#define N 5

int main(void)
{
    int marks[N], i, j, total = 0, highest, lowest;
    float avg;

    // (a) Input marks of 5 students
    printf("Enter marks of %d students:\n", N);

    for (i = 0; i < N; i++)
    {
        printf("Student %d: ", i + 1);
        scanf("%d", &marks[i]);
    }

    // (b) Find total, highest and lowest marks
    highest = lowest = marks[0];

    for (i = 0; i < N; i++)
    {
        total += marks[i];

        if (marks[i] > highest)
        {
            highest = marks[i];
        }

        if (marks[i] < lowest)
        {
            lowest = marks[i];
        }
    }

    // (c) Calculate average
    avg = (float)total / N;

    printf("\nTotal   = %d\n", total);
    printf("Average = %.2f\n", avg);
    printf("Highest = %d\n", highest);
    printf("Lowest  = %d\n\n", lowest);

    // (d) Matrix addition using 2D arrays (2 x 3)
    int A[2][3], B[2][3], C[2][3];

    printf("Enter 2x3 matrix A (6 values):\n");

    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            scanf("%d", &A[i][j]);
        }
    }

    printf("Enter 2x3 matrix B (6 values):\n");

    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            scanf("%d", &B[i][j]);
        }
    }

    // (e) Add two matrices
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            C[i][j] = A[i][j] + B[i][j];
        }
    }

    // (f) Display resultant matrix
    printf("\nSum matrix C = A + B:\n");

    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("%4d", C[i][j]);
        }

        printf("\n");
    }

    return 0;
}
