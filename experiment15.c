#include <stdio.h>
#include <ctype.h>

int main(void) {
    char input;

    printf("Enter an alphabet letter: ");
    scanf(" %c", &input);

    if (!isalpha((unsigned char)input)) {
        printf("That is not an alphabet letter.\n");
        return 1;
    }

    switch (tolower((unsigned char)input)) {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
            printf("%c is a vowel.\n", input);
            break;
        default:
            printf("%c is a consonant.\n", input);
    }

    return 0;
}
