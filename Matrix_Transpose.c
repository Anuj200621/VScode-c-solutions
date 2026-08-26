#include <stdio.h>

void transposeMatrix(int rows, int cols, int mat[rows][cols], int result[cols][rows]) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            result[j][i] = mat[i][j];
        }
    }
}

void printMatrix(int rows, int cols, int mat[rows][cols]) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int rows = 2;
    int cols = 3;

    int mat[2][3] = {
        {1, 2, 3},
        {4, 5, 6}
    };

    int result[3][2];

    transposeMatrix(rows, cols, mat, result);

    printf("Original Matrix:\n");
    printMatrix(rows, cols, mat);

    printf("Transposed Matrix:\n");
    printMatrix(cols, rows, result);

    return 0;
}