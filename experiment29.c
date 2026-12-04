#include <stdio.h>

struct Student {
    int rollNumber;
    char name[50];
    float marks;
};

int main(void) {
    struct Student students[50];
    int n;

    printf("Number of students (1-50): ");
    scanf("%d", &n);

    if (n < 1 || n > 50)
        return 1;

    for (int i = 0; i < n; i++) {
        printf("Student %d roll number: ", i + 1);
        scanf("%d", &students[i].rollNumber);

        printf("Student %d name: ", i + 1);
        scanf(" %49[^\n]", students[i].name);

        printf("Student %d marks: ", i + 1);
        scanf("%f", &students[i].marks);
    }

    printf("\nStudent details:\n");
    for (int i = 0; i < n; i++) {
        printf("%d | %s | %.2f\n",
               students[i].rollNumber,
               students[i].name,
               students[i].marks);
    }

    return 0;
}
