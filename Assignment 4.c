#include <stdio.h>

int main() {
    // Step 2 & 3: Declare 2D arrays of size 2x3 and variables i, j[cite: 5]
    int mat1[2][3], mat2[2][3], sum[2][3];
    int i, j;

    // Step 4: Input first matrix[cite: 5]
    printf("Enter elements for first 2x3 matrix:\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", &mat1[i][j]);
        }
    }

    // Step 5: Input Second matrix[cite: 5]
    printf("Enter elements for second 2x3 matrix:\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", &mat2[i][j]);
        }
    }

    // Step 6: Compute Matrix Addition[cite: 5]
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            sum[i][j] = mat1[i][j] + mat2[i][j];
        }
    }

    // Display the result matrix
    printf("Sum of the matrices:\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}
