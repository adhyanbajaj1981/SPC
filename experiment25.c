#include <stdio.h>

int main(void) {
    int n;
    float marks[100], sum = 0;

    printf("Number of students (1-100): ");
    scanf("%d", &n);

    if (n < 1 || n > 100)
        return 1;

    for (int i = 0; i < n; i++) {
        printf("Mark for student %d: ", i + 1);
        scanf("%f", &marks[i]);
        sum += marks[i];
    }

    float highest = marks[0], lowest = marks[0];
    for (int i = 1; i < n; i++) {
        if (marks[i] > highest) highest = marks[i];
        if (marks[i] < lowest) lowest = marks[i];
    }

    printf("Average: %.2f\nHighest: %.2f\nLowest: %.2f\n",
           sum / n, highest, lowest);

    int rows, cols;
    int a[10][10], b[10][10];

    printf("\nMatrix rows and columns (max 10 each): ");
    scanf("%d %d", &rows, &cols);

    if (rows < 1 || rows > 10 || cols < 1 || cols > 10)
        return 1;

    printf("Enter first matrix:\n");
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            scanf("%d", &a[i][j]);

    printf("Enter second matrix:\n");
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            scanf("%d", &b[i][j]);

    printf("Sum of matrices:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++)
            printf("%d ", a[i][j] + b[i][j]);
        printf("\n");
    }

    return 0;
}
