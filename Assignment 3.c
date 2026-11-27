#include <stdio.h>

int main() {
    int a, b, choice;

    // Read two numbers into 'a' and 'b'[cite: 4]
    printf("Enter two numbers into 'a' and 'b': ");
    scanf("%d %d", &a, &b);

    // Print Menu[cite: 4]
    printf("--- Menu ---\n");
    printf("1. Case 1 (+)\n");
    printf("2. Case 2 (-)\n");
    printf("3. Case 3 (*)\n");
    printf("4. Case 4 (/)\n");
    printf("5. Case 5 (%%)\n");

    // Read user input into variable 'choice'[cite: 4]
    printf("Read user input into variable 'choice': ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            // Print a + b[cite: 4]
            printf("Print a+b: %d\n", a + b);
            break;

        case 2:
            // Print a - b[cite: 4]
            printf("Print a-b: %d\n", a - b);
            break;

        case 3:
            // Print a * b[cite: 4]
            printf("Print a*b: %d\n", a * b);
            break;

        case 4:
            // Print a / b[cite: 4]
            printf("Print a/b: %d\n", a / b);
            break;

        case 5:
            // Print a % b[cite: 4]
            printf("Print a%%b: %d\n", a % b);
            break;

        default:
            // Print "please enter a valid choice"[cite: 4]
            printf("Please enter a valid choice\n");
            break;
    }

    return 0;
}
