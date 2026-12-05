#include <stdio.h>
#include <string.h>

// User-defined string reverse function
void myStrrev(char str[])
{
    int i = 0;
    int j = (int)strlen(str) - 1;
    char t;

    while (i < j)
    {
        t = str[i];
        str[i] = str[j];
        str[j] = t;

        i++;
        j--;
    }
}

int main(void)
{
    char s1[200], s2[200];
    int choice, cmp;

    do
    {
        printf("\n===== String Menu =====\n");
        printf("1. Length (strlen)\n");
        printf("2. Concatenate (strcat)\n");
        printf("3. Copy (strcpy)\n");
        printf("4. Compare (strcmp)\n");
        printf("5. Reverse (strrev)\n");
        printf("6. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter a string: ");
                scanf(" %199[^\n]", s1);

                printf("Length = %zu\n", strlen(s1));
                break;

            case 2:
                printf("Enter first string: ");
                scanf(" %199[^\n]", s1);

                printf("Enter second string: ");
                scanf(" %199[^\n]", s2);

                if (strlen(s1) + strlen(s2) < sizeof(s1))
                {
                    strcat(s1, s2);
                    printf("Concatenated string: %s\n", s1);
                }
                else
                {
                    printf("Error: Strings are too long!\n");
                }
                break;

            case 3:
                printf("Enter a string: ");
                scanf(" %199[^\n]", s1);

                strcpy(s2, s1);

                printf("Copied string: %s\n", s2);
                break;

            case 4:
                printf("Enter first string: ");
                scanf(" %199[^\n]", s1);

                printf("Enter second string: ");
                scanf(" %199[^\n]", s2);

                cmp = strcmp(s1, s2);

                if (cmp == 0)
                    printf("Strings are equal.\n");
                else if (cmp < 0)
                    printf("First string comes before second string.\n");
                else
                    printf("First string comes after second string.\n");

                break;

            case 5:
                printf("Enter a string: ");
                scanf(" %199[^\n]", s1);

                myStrrev(s1);

                printf("Reversed string: %s\n", s1);
                break;

            case 6:
                printf("Exiting program.\n");
                break;

            default:
                printf("Invalid choice! Try again.\n");
        }

    } while (choice != 6);

    return 0;
}
