#include <stdio.h>

void convert1() {
    float c=10, f;
    f = (c * 9 / 5) + 32;
    printf("(1)Fahrenheit = %f\n", f);
}

void convert2(float c) {
    float f = (c * 9 / 5) + 32;
    printf("(2) Fahrenheit = %.2f\n", f);
}

float convert3() {
    float c=10, f;
    f = (c * 9 / 5) + 32;
    return f;
}

float convert4(float c) {
    return (c * 9 / 5) + 32;
}

void main() {
    float c, result;


    convert1();

    convert2(10);

    result = convert3();
    printf("(3) fahrenheit = %.2f\n", result);

    result = convert4(10);
    printf("(4) Fahrenheit = %.2f\n", result);
}
