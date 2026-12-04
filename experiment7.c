#include <stdio.h>

int main(void) {
    int a = 15, b = 23, c = 18;

    int largest = (a > b)
                    ? ((a > c) ? a : c)
                    : ((b > c) ? b : c);

    float value = 7.8f;
    int wholePart = (int)value;       // float to int
    float convertedInt = (float)a;   // int to float
    char letter = 'A';
    int characterCode = (int)letter; // char to int

    printf("Largest number: %d\n", largest);
    printf("Float %.1f converted to int: %d\n", value, wholePart);
    printf("Integer %d converted to float: %.1f\n", a, convertedInt);
    printf("Character %c converted to int: %d\n", letter, characterCode);

    return 0;
}
