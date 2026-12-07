#include <stdio.h>
#include <string.h>
int main()
{   printf("Name: saniya\n");
    printf("Roll number: 2610990896\n");
    char s1[100], s2[100], dest[200];
    int choice, result;
    do
    {
        printf("\n1. strlen\n2. strcpy\n3. strcat\n4. strcmp\n5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        switch (choice)
        {
            case 1:
                printf("Enter a string: ");
                scanf("%s", s1);
                printf("Length = %d\n", (int)strlen(s1));
                break;
            case 2:
                printf("Enter source string: ");
                scanf("%s", s1);
                strcpy(dest, s1);
                printf("Copied string = %s\n", dest);
                break;
            case 3:
                printf("Enter first string: ");
                scanf("%s", s1);
                printf("Enter second string: ");
                scanf("%s", s2);
                strcat(s1, s2);
                printf("Concatenated string = %s\n", s1);
                break;
            case 4:
                printf("Enter first string: ");
                scanf("%s", s1);
                printf("Enter second string: ");
                scanf("%s", s2);
                result = strcmp(s1, s2);
                if (result == 0)
                    printf("Strings are equal\n");
                else if (result < 0)
                    printf("First string is smaller\n");
                else
                    printf("First string is greater\n");
                break;
            case 5:
                printf("Exiting program\n");
                break;
            default:
                printf("Invalid choice\n");
        }
    } while (choice != 5);
    return 0;
}