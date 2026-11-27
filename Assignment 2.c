#include <stdio.h>

int main() {
    int A = 0, B = 0, C = 0, largest = 0;

    // Step 2: Read three numbers: A, B, and C[cite: 2]
    printf("Enter three numbers: ");
    if (scanf("%d %d %d", &A, &B, &C) != 3) {
        printf("Invalid input error.\n");
        return 1;
    }

    // Step 3: Check if A >= B and A >= C[cite: 2]
    if (A >= B && A >= C) {
        largest = A; // If Yes, set Largest = A[cite: 2]
    } else {
        // If No, check if B >= C[cite: 2]
        if (B >= C) {
            largest = B; // If Yes, set Largest = B[cite: 2]
        } else {
            largest = C; // If No, set Largest = C[cite: 2]
        }
    }

    // Step 5: Display Largest[cite: 2]
    printf("The largest number is: %d\n", largest);

    return 0;
}
