/* Assignment 5: menu driven program for string operations (built-in functions) */
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char s1[100], s2[100], temp[100];
    int choice, i;

    printf("Enter first string: ");
    scanf("%99s", s1);
    printf("Enter second string: ");
    scanf("%99s", s2);

    while (choice != 5){
    {
        printf("\nWhat do you want to do?\n");
        printf("1.Length\n2.Copy\n3 Concatenate\n4. Compare\n5.Exit");
        
        printf("Enter your choice:");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
                printf("Length of \"%s\" is %d\n", s1, (int)strlen(s1));
                break;
        case 2:
                strcpy(temp, s1);
                printf("Copied string: %s\n", temp);
                break;
            case 3:
                if (strlen(s1) + strlen(s2) >= sizeof(temp))
                {
                    printf("Result too long\n");
                    break;
                }
                strcpy(temp, s1);
                strcat(temp, s2);
                printf("Concatenated string: %s\n", temp);
                break;
        case 4:
                if (strcmp(s1, s2) == 0)
                    printf("Strings are same\n");
                else
                    printf("Strings are not same\n");
                break;
        
        case 5:
                printf("Exiting\n");
                break;
            default:
                printf("Pick correct option.\n");
        }
    } }

    return 0;
}
