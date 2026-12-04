
#include <stdio.h>

int shared = 50;  // Global variable

/* Static local variable keeps its value between calls */
void showStatic(void)
{
    static int count = 0;

    count++;

    printf("Static count = %d\n", count);
}

/* Auto local variable is created fresh on every call */
void showAuto(void)
{
    auto int local = 10;

    local++;

    printf("Auto local = %d\n", local);
}

int main(void)
{
    register int i;  // Register storage class
    int sum = 0;

    extern int shared;  // Refers to global variable

    printf("Extern shared = %d\n", shared);

    // Register demonstration
    for (i = 1; i <= 5; i++)
    {
        sum += i;
    }

    printf("Register i (loop ended), sum = %d\n", sum);

    // Auto demonstration
    printf("\nCalling showAuto() twice:\n");

    showAuto();
    showAuto();

    // Static demonstration
    printf("\nCalling showStatic() three times:\n");

    showStatic();
    showStatic();
    showStatic();

    // Changing global variable
    shared = 99;

    printf("\nShared after change = %d\n", shared);

    return 0;
}
