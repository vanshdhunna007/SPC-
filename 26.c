
#include <stdio.h>

struct Student {
    int rollNo;
    char name[30];
    float marks;
};

int main(void)
{
    struct Student s[3];
    int i;

    // Input details of 3 students
    for (i = 0; i < 3; i++) {
        printf("Enter roll no, name and marks of student %d: ", i + 1);
        scanf("%d %29s %f", &s[i].rollNo, s[i].name, &s[i].marks);
    }

    // Display student details
    printf("\n%-10s %-15s %s\n", "Roll No", "Name", "Marks");
    printf("----------------------------------------\n");

    for (i = 0; i < 3; i++) {
        printf("%-10d %-15s %.2f\n",
               s[i].rollNo, s[i].name, s[i].marks);
    }

    return 0;
}
