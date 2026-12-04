#include <stdio.h>
#include <math.h>

int main()
{
    double u, a, t, s;
    double b, c, p, T, H;

    printf("Enter u, a and t: ");
    scanf("%lf %lf %lf", &u, &a, &t);

    printf("Enter b, c and p: ");
    scanf("%lf %lf %lf", &b, &c, &p);

    printf("v = %.2lf\n", u + a * t);

    s = u * t + 0.5 * a * t * t;
    printf("s = %.2lf\n", s);

    T = 2 * a + sqrt(b) + 9 * c;
    printf("T = %.2lf\n", T);

    H = sqrt(b * b + p * p);
    printf("H = %.2lf\n", H);

    return 0;
}
