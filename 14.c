#include <stdio.h>

int main()
{
    int n, i = 1;
    int first = 0, second = 1, next;

    printf("How many terms? ");
    scanf("%d", &n);

    while (i <= n) {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
        i++;
    }

    printf("\n");
    return 0;
}
