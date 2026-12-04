#include <stdio.h>

int main(void)
{
int a = 12, b = 5, result, old;

/* Arithmetic operators */ printf("Arithmetic:\n"); printf(" a + b = %d\n", a + b); printf(" a - b = %d\n", a - b); printf(" a * b = %d\n", a * b); printf(" a / b = %d\n", a / b);
printf(" a %% b = %d\n\n", a % b);

/* Relational operators */ printf("Relational:\n");
printf(" a > b : %d\n", a > b); printf(" a == b : %d\n", a == b); printf(" a != b : %d\n\n", a != b);

/* Logical operators */ printf("Logical:\n");
printf(" (a > 0 && b > 0) : %d\n", a > 0 && b > 0); printf(" (a < 0 || b > 0) : %d\n", a < 0 || b > 0); printf(" !(a > b)    : %d\n\n", !(a > b));

/* Assignment operators */ result = a; printf("Assignment:\n"); result += b;
printf(" result += b -> %d\n", result); result *= 2;
printf(" result *= 2 -> %d\n\n", result);

/* Increment and decrement */ int x = 5;
old = x++; printf("Increment/Decrement:\n");
printf(" x++ returned %d, x is now %d\n", old, x); printf(" ++x gives	%d\n", ++x);
old = x--;
printf(" x-- returned %d, x is now %d\n\n", old, x);

/* Bitwise operators */ printf("Bitwise:\n");
printf(" a & b = %d\n", a & b); printf(" a | b = %d\n", a | b); printf(" a ^ b = %d\n", a ^ b); printf(" ~a	= %d\n", ~a); printf(" a << 1 = %d\n", a << 1); printf(" a >> 1 = %d\n", a >> 1); return 0;
}
