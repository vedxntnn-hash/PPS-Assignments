#include <stdio.h>

void swap(int *first, int *second)
{
    int temp = *first;
    *first = *second;
    *second = temp;
}

int main(void)
{
    int a, b;

    printf("Enter the first number: ");
    if (scanf("%d", &a) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Enter the second number: ");
    if (scanf("%d", &b) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("\nBefore Swapping:\n");
    printf("First number = %d, Second number = %d\n", a, b);

    swap(&a, &b);

    printf("\nAfter Swapping:\n");
    printf("First number = %d, Second number = %d\n", a, b);

    return 0;
}
