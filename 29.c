
#include <stdio.h>

#define NUM 5

struct Employee {
    int id;
    char name[30];
    float scores[3];  // Array within a structure
};

int main(void)
{
    struct Employee emp[NUM];  // Array of structures
    int i, j;

    // Input employee details
    for (i = 0; i < NUM; i++) {
        printf("\nEmployee %d\n", i + 1);

        printf("ID: ");
        scanf("%d", &emp[i].id);

        printf("Name: ");
        scanf("%29s", emp[i].name);

        for (j = 0; j < 3; j++) {
            printf("Score %d: ", j + 1);
            scanf("%f", &emp[i].scores[j]);
        }
    }

    // Display employee details
    printf("\n%-5s %-12s %-8s %-8s %-8s %-8s\n",
           "ID", "Name", "Test1", "Test2", "Test3", "Average");

    printf("----------------------------------------------------------\n");

    for (i = 0; i < NUM; i++) {
        float total = 0;

        for (j = 0; j < 3; j++) {
            total += emp[i].scores[j];
        }

        printf("%-5d %-12s %-8.2f %-8.2f %-8.2f %-8.2f\n",
               emp[i].id,
               emp[i].name,
               emp[i].scores[0],
               emp[i].scores[1],
               emp[i].scores[2],
               total / 3.0);
    }

    return 0;
}
