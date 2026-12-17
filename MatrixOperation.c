#include <stdio.h>
#define MAX 10

// Function for matrix addition
void addMatrix(int a[MAX][MAX], int b[MAX][MAX], int r, int c)
{
    int sum[MAX][MAX];
    printf("\nAddition of two matrices:\n");
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d\t", sum[i][j]);
        }
        printf("\n");
    }
}

// Function for matrix multiplication
void multiplyMatrix(int a[MAX][MAX], int b[MAX][MAX],int r1, int c1, int c2)
{
    int product[MAX][MAX] = {0};
    for (int i = 0; i < r1; i++)
    {
        for (int j = 0; j < c2; j++)
        {
            for (int k = 0; k < c1; k++)
            {
                product[i][j] += a[i][k] * b[k][j];
            }
        }
    }

    printf("\nMultiplication of two matrices:\n");
    for (int i = 0; i < r1; i++)
    {
        for (int j = 0; j < c2; j++)
        {
            printf("%d\t", product[i][j]);
        }
        printf("\n");
    }
}

// Function for matrix transpose
void transposeMatrix(int a[MAX][MAX], int r, int c)
{
    printf("\nTranspose of first matrix:\n");
    for (int i = 0; i < c; i++)
    {
        for (int j = 0; j < r; j++)
        {
            printf("%d\t", a[j][i]);
        }
        printf("\n");
    }
}

int main()
{
    int a[MAX][MAX], b[MAX][MAX];
    int r1, c1, r2, c2;
    printf("Enter number of rows and columns of first matrix: ");
    scanf("%d %d", &r1, &c1);
    printf("Enter number of rows and columns of second matrix: ");
    scanf("%d %d", &r2, &c2);
    if (r1 <= 0 || c1 <= 0 || r2 <= 0 || c2 <= 0 ||
        r1 > MAX || c1 > MAX || r2 > MAX || c2 > MAX)
    {
        printf("Invalid matrix size!\n");
        return 1;
    }
    printf("\nEnter elements of first matrix:\n");
    for (int i = 0; i < r1; i++)
    {
        for (int j = 0; j < c1; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    printf("\nEnter elements of second matrix:\n");

    for (int i = 0; i < r2; i++)
    {
        for (int j = 0; j < c2; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }

    // Matrix addition
    if (r1 == r2 && c1 == c2)
    {
        addMatrix(a, b, r1, c1);
    }
    else
    {
        printf("\nAddition is not possible.\n");
    }

    // Matrix multiplication
    if (c1 == r2)
    {
        multiplyMatrix(a, b, r1, c1, c2);
    }
    else
    {
        printf("\nMultiplication is not possible.\n");
    }

    // Matrix transpose
    transposeMatrix(a, r1, c1);

    return 0;
}
