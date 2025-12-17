#include <stdio.h>

void Matrix(int rows, int column, int mat[rows][column])
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < column; j++)
        {
            scanf("%d", &mat[i][j]);
        }
    }
}

int main()
{
    int w, x, y, z;
    printf("Enter rows and columns of first matrix:");
    scanf("%d%d", &w, &x);
    printf("Enter rows and columns of second matrix:");
    scanf("%d%d", &y, &z);
    int mat1[w][x], mat2[y][z], mult[w][z];
    if (x != y)
        printf("Matrix multiplication not possible");
    else
        printf("enter the elements of matrix1:");
    Matrix(w, x, mat1);
    printf("enter the elements of matrix2:");
    Matrix(y, z, mat2);
    for (int i = 0; i < w; i++)
    {
        for (int j = 0; j < z; j++)
        {
            mult[i][j] = 0;
            for (int k = 0; k < x; k++)
            {
                mult[i][j] = mult[i][j] + (mat1[i][k] * mat2[k][j]);
            }
        }
    }
    for (int i = 0; i < w; i++)
    {
        for (int j = 0; j < z; j++)
        {
            printf("%d\t", mult[i][j]);
        }
        printf("\n");
    }
    return 0;
}