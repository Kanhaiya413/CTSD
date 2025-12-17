#include <stdio.h>

void display_matrix(int rows, int cols, int matrix[rows][cols]) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d\t", matrix[i][j]);
        }
        printf("\n");
    }
}

void read_matrix(int rows, int cols, int matrix[rows][cols], int matrix_number) {
    printf("\n--- Enter elements for Matrix %d (%dx%d) ---\n", matrix_number, rows, cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("Enter element at position [%d][%d]: ", i, j);
            if (scanf("%d", &matrix[i][j]) != 1) {
                printf("Invalid input. Exiting.\n");
                exit(1);
            }
        }
    }
}

void multiply_matrices(int R1, int C1, int M1[R1][C1], 
                       int R2, int C2, int M2[R2][C2], 
                       int Result[R1][C2]) {

    for (int i = 0; i < R1; i++) {
        for (int j = 0; j < C2; j++) {
            Result[i][j] = 0; 

            for (int k = 0; k < C1; k++) {
                Result[i][j] += M1[i][k] * M2[k][j];
            }
        }
    }
}


int main() {
    int R1, C1, C2;

    printf("Matrix Multiplication Program (VLA) \n");
    
    printf("\nMatrix 1 \n");
    printf("Enter the number of rows (R1): ");
    if (scanf("%d", &R1) != 1 || R1 <= 0) { printf("Invalid input.\n"); return 1; }
    printf("Enter the number of columns (C1): ");
    if (scanf("%d", &C1) != 1 || C1 <= 0) { printf("Invalid input.\n"); return 1; }

    printf("\n--- Matrix 2 ---\n");
    int R2 = C1; 
    printf("Number of rows (R2) must be %d (equal to C1).\n", R2);
    printf("Enter the number of columns (C2): ");
    if (scanf("%d", &C2) != 1 || C2 <= 0) { printf("Invalid input.\n"); return 1; }

    int M1[R1][C1];
    int M2[R2][C2];
    int Result[R1][C2];

    read_matrix(R1, C1, M1, 1);
    read_matrix(R2, C2, M2, 2);

    multiply_matrices(R1, C1, M1, R2, C2, M2, Result);

    printf("\n\n Resultant Matrix (%dx%d) \n", R1, C2);
    display_matrix(R1, C2, Result);

    return 0;
}