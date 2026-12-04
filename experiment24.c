#include <stdio.h>

int globalCount = 100;  // Used with extern below

void showStorageClasses(void) {
    auto int automaticValue = 10;
    static int staticValue = 0;
    register int registerValue = 20;
    extern int globalCount;

    staticValue++;

    printf("auto: %d, static: %d, register: %d, extern: %d\n",
           automaticValue, staticValue, registerValue, globalCount);
}

int main(void) {
    showStorageClasses();
    showStorageClasses();  // staticValue keeps its value between calls
    return 0;
}
