#include <stdio.h>

int main(void) {
    int rows, cols, matrix[10][10];

    printf("Enter rows and columns (max 10 each): ");
    scanf("%d %d", &rows, &cols);

    if (rows < 1 || rows > 10 || cols < 1 || cols > 10)
        return 1;

    printf("Enter the matrix:\n");
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            scanf("%d", &matrix[i][j]);

    printf("Transpose:\n");
    for (int j = 0; j < cols; j++) {
        for (int i = 0; i < rows; i++)
            printf("%d ", matrix[i][j]);
        printf("\n");
    }

    return 0;
}
