#include <stdio.h>

int main(void) {
    int rowsA, colsA, rowsB, colsB;
    int a[10][10], b[10][10], product[10][10] = {0};

    printf("Rows and columns of first matrix: ");
    scanf("%d %d", &rowsA, &colsA);
    printf("Rows and columns of second matrix: ");
    scanf("%d %d", &rowsB, &colsB);

    if (rowsA < 1 || rowsA > 10 || colsA < 1 || colsA > 10 ||
        rowsB < 1 || rowsB > 10 || colsB < 1 || colsB > 10 ||
        colsA != rowsB) {
        printf("Invalid dimensions. Columns of matrix 1 must equal rows of matrix 2.\n");
        return 1;
    }

    printf("Enter first matrix:\n");
    for (int i = 0; i < rowsA; i++)
        for (int j = 0; j < colsA; j++)
            scanf("%d", &a[i][j]);

    printf("Enter second matrix:\n");
    for (int i = 0; i < rowsB; i++)
        for (int j = 0; j < colsB; j++)
            scanf("%d", &b[i][j]);

    for (int i = 0; i < rowsA; i++)
        for (int j = 0; j < colsB; j++)
            for (int k = 0; k < colsA; k++)
                product[i][j] += a[i][k] * b[k][j];

    printf("Product matrix:\n");
    for (int i = 0; i < rowsA; i++) {
        for (int j = 0; j < colsB; j++)
            printf("%d ", product[i][j]);
        printf("\n");
    }

    return 0;
}
