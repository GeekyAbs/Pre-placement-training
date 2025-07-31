#include <stdio.h>

int main() {
    int rows, cols;
    int zero_count = 0;

    printf("Enter the number of rows: ");
    scanf("%d", &rows);
    printf("Enter the number of columns: ");
    scanf("%d", &cols);

    int matrix[rows][cols];

    printf("\nEnter elements of the matrix:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("Enter element at [%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
            if (matrix[i][j] == 0) {
                zero_count++;
            }
        }
    }

    if (zero_count > (rows * cols) / 2) {
        printf("\nThe given matrix is a sparse matrix.\n");
    } else {
        printf("\nThe given matrix is not a sparse matrix.\n");
    }

    return 0;
}
