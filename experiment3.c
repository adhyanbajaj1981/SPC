#include <stdio.h>

int main(void) {
    char name[100];
    int age;
    float mark1, mark2, mark3;

    printf("Enter your name: ");
    scanf(" %99[^\n]", name);

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter marks for three subjects: ");
    scanf("%f %f %f", &mark1, &mark2, &mark3);

    printf("\n--- Student Details ---\n");
    printf("Name: %s\n", name);
    printf("Age: %d\n", age);
    printf("Subject 1: %.2f\n", mark1);
    printf("Subject 2: %.2f\n", mark2);
    printf("Subject 3: %.2f\n", mark3);

    return 0;
}
