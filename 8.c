#include <stdio.h>

int main(void)
{
int a, b, c, max;

printf("Enter three integers: "); scanf("%d %d %d", &a, &b, &c);

max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c); printf("Maximum = %d\n\n", max);

int i = 7, j = 2; float f = 3.9f; char ch = 'A';

printf("Type casting:\n");
printf(" i / j	= %d\n", i / j);
printf(" (float)i / j	= %.2f\n", (float)i / j); printf(" (int)f	= %d\n", (int)f);
printf(" (float)i	= %.1f\n", (float)i);
printf(" (int)ch	= %d\n", (int)ch);
printf(" (char)(ch + 2) = %c\n", (char)(ch + 2)); return 0;
}

