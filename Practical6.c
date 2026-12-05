#include <stdio.h>

int main(void)
{
char c = 'A'; short s = 300; int i = 100000;
long l = 1000000L;
long long ll = 9000000000LL; unsigned int ui = 4000000000U; float f = 3.14f;
double d = 2.718281828; long double ld = 1.5L;

printf("Size of char	: %zu byte(s)\n", sizeof(char));
 printf("Size of short	: %zu byte(s)\n", sizeof(short)); 
 printf("Size of int	: %zu byte(s)\n", sizeof(int)); 
 printf("Size of long	: %zu byte(s)\n", sizeof(long)); 
 printf("Size of long long	: %zu byte(s)\n", sizeof(long long));
 printf("Size of float	: %zu byte(s)\n", sizeof(float)); 
 printf("Size of double	: %zu byte(s)\n", sizeof(double)); 
 printf("Size of long double : %zu byte(s)\n\n", sizeof(long double));

printf("char c = %c\n", c);
 printf("short s = %d\n", s);
  printf("int	i = %d\n", i);
   printf("long l = %ld\n", l); 
   printf("long long ll = %lld\n", ll); 
   printf("unsigned int ui = %u\n", ui);
    printf("float f = %.2f\n", f);
     printf("double d = %.6f\n", d);
printf("long double ld = %.2Lf\n\n", ld);

int a = 17, b = 5;
printf("a + b = %d\n", a + b);
 printf("a - b = %d\n", a - b);
  printf("a * b = %d\n", a * b);
printf("a / b = %d (integer division)\n", a / b);
 printf("a %% b = %d (remainder)\n", a % b);
printf("a / b = %.2f (float division)\n", (float)a / b); return 0;
}
