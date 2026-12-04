
#include <stdio.h>

#define PI 3.14159               /* object-like macro: constant */
#define MAX_STUDENTS 30          /* constant used in the program */
#define SQUARE(x) ((x) * (x))    /* function-like macro */

/* This is a block comment. The compiler ignores it. */
// This is a line comment. It is also ignored.

int main(void)
{
    int r = 7;

    printf("Maximum students allowed : %d\n", MAX_STUDENTS);
    printf("Area of circle (r = %d)  : %.2f\n", r, PI * SQUARE(r));

    /* printf("This line is commented out\n"); */

    printf("Program finished.\n");
    return 0;
}
