#include <stdio.h>
#include <string.h>

void reverseString(char text[]) {
    int left = 0;
    int right = (int)strlen(text) - 1;

    while (left < right) {
        char temp = text[left];
        text[left] = text[right];
        text[right] = temp;
        left++;
        right--;
    }
}

int main(void) {
    char first[200], second[100], copy[200];
    int choice;

    printf("Enter first string: ");
    scanf(" %199[^\n]", first);

    printf("Enter second string: ");
    scanf(" %99[^\n]", second);

    printf("\n1. strlen\n2. strcpy\n3. strcat\n4. strcmp\n5. reverse\n");
    printf("Choose an operation: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Length of first string: %zu\n", strlen(first));
            break;

        case 2:
            strcpy(copy, first);
            printf("Copied string: %s\n", copy);
            break;

        case 3:
            if (strlen(first) + strlen(second) < sizeof(first)) {
                strcat(first, second);
                printf("Joined string: %s\n", first);
            } else {
                printf("Combined string is too long.\n");
            }
            break;

        case 4: {
            int result = strcmp(first, second);
            if (result == 0)
                printf("Strings are equal.\n");
            else if (result < 0)
                printf("First string comes before second.\n");
            else
                printf("First string comes after second.\n");
            break;
        }

        case 5:
            reverseString(first);
            printf("Reversed string: %s\n", first);
            break;

        default:
            printf("Invalid choice.\n");
    }

    return 0;
}
