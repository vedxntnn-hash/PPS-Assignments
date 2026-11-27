#include <stdio.h>
#include <string.h>

int main() {
    char str1[200], str2[200];
    int choice, result;

    while (1) {
        printf("\n--- STRING OPERATIONS MENU ---\n");
        printf("1. Find Length of String\n");
        printf("2. Copy String\n");
        printf("3. Concatenate Strings\n");
        printf("4. Compare Strings\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                printf("Enter a string: ");
                scanf(" %199[^\n]", str1);

                printf("Length of string: %lu\n",
                       strlen(str1));
                break;

            case 2:
                printf("Enter source string: ");
                scanf(" %199[^\n]", str2);

                strcpy(str1, str2);

                printf("Copied string: %s\n", str1);
                break;

            case 3:
                printf("Enter first string: ");
                scanf(" %199[^\n]", str1);

                printf("Enter second string: ");
                scanf(" %199[^\n]", str2);

                strcat(str1, str2);

                printf("Combined string: %s\n", str1);
                break;

            case 4:
                printf("Enter first string: ");
                scanf(" %199[^\n]", str1);

                printf("Enter second string: ");
                scanf(" %199[^\n]", str2);

                result = strcmp(str1, str2);

                if (result == 0) {
                    printf("Strings are equal.\n");
                } else {
                    printf("Strings are not equal.\n");
                }
                break;

            case 5:
                printf("Exiting...\n");
                return 0;

            default:
                printf("Invalid Choice!\n");
        }
    }

    return 0;
}
