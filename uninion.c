#include <stdio.h>



int main() {
    printf("\n\n");
    union Data {
        int intValue;
        float floatValue;
        char charValue;
        char stringValue[20];
    } data;

    printf("Integer value: %d\n", data.intValue);
    data.intValue = 42;
    printf("Integer value: %d\n", data.intValue);
    printf("Char value (before setting char): %c\n", data.charValue);
    data.charValue = 'A';
    printf("Char value (after setting char): %c\n", data.charValue);
    printf("Float value (before setting float): %f\n", data.floatValue);
    data.floatValue = 3.14f;
    printf("Float value (after setting float): %f\n", data.floatValue);
    printf("String value (before setting string): %s\n", data.stringValue);
    snprintf(data.stringValue, sizeof(data.stringValue), "Hello, World!");
    printf("String value (after setting string): %s\n", data.stringValue);
    return 0;
};