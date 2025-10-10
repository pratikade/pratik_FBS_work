#include <stdio.h>

//Function with no parameter and no return value
void add1() {
    int a =10, b=10, sum;
    sum = a + b;
    printf("Sum (no parameter, no return): %d\n", sum);
}

// 2. Function with parameter but no return value
void add2(int x, int y) {
    int sum = x + y;
    printf("Sum (parameter, no return): %d\n", sum);
}

// 3. Function with no parameter but with return value
int add3() {
    int a=10, b=10;
    return a + b;
}

//Function with parameter and with return value
int add4(int x, int y) {
    return x + y;
}

int main() {
    int a=10, b=10, result;

    printf("Addition Using Different Function Types \n");

    // 1. No parameter, no return
    add1();

    // 2. parameter, no return
    add2(10, 10);

    // 3. No parameter, but with return
    result = add3();
    printf("Sum (no arguments, return): %d\n", result);

    // 4. parameter and return
    
    result = add4(10, 10);
    printf("Sum (arguments, return): %d\n", result);

    return 0;
}