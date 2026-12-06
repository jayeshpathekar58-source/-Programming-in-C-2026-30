#include <stdio.h>

int main() {
    int m, n;

    // Prompt user for rows and columns
    printf("Enter no of rows, columns: ");
    if (scanf("%d %d", &m, &n) != 2) {
        return 0;
    }

    printf("Enter elements of matrix:\n");

    // Check for square matrix condition
    if (m != n) {
        // Read the matrix elements anyway to consume the input
        int temp;
        for (int i = 0; i < m * n; i++) {
            scanf("%d", &temp);
        }
        printf("Matrix must be square matrix\n");
        return 0;
    }

    int matrix[m][n];
    int isLowerTriangular = 1;

    // Read elements and check the elements above the main diagonal
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);

            // Above the main diagonal: column index (j) > row index (i)
            if (j > i && matrix[i][j] != 0) {
                isLowerTriangular = 0;
            }
        }
    }

    if (isLowerTriangular) {
        printf("Lower triangular matrix\n");
    } else {
        printf("Not a lower triangular matrix\n");
    }

    return 0;
}
