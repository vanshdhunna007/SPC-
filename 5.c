
#include <stdio.h>

#define COMPANY "ABC Ltd"  // Macro constant

const float TAX = 0.18f;   // Const variable

int globalCount = 100;    // Global variable

int main(void)
{
    int age = 20;
    float price = 250.75f;
    char grade = 'A';
    double pi = 3.14159265;

    printf("%s\n", COMPANY);
    printf("Age : %d\n", age);
    printf("Price : %.2f\n", price);
    printf("Grade : %c\n", grade);
    printf("Pi : %.4f\n", pi);
    printf("Tax rate : %.2f\n", TAX);
    printf("Global count : %d\n", globalCount);

    {
        int age = 35;  // Inner block variable
        printf("Inner age : %d\n", age);
    }

    printf("Outer age : %d\n", age);

    return 0;
}
