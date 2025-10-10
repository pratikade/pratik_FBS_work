#include <stdio.h>

void swap1() {
    int a = 10, b = 20, temp;
    printf("\n(1) Before swapping: a = %d, b = %d\n", a, b);

    temp = a;
    a = b;
    b = temp;

    printf("After swapping:  a = %d, b = %d\n", a, b);
}

void swap2(int a, int b) {
    int temp;
    printf("\n(2) Before swapping: a = %d, b = %d\n", a, b);

    temp = a;
    a = b;
    b = temp;

    printf("After swapping:  a = %d, b = %d\n", a, b);
}

int swap3() {
    int a = 10, b = 20, temp;
    printf("\n(3) Before swapping: a = %d, b = %d\n", a, b);

    temp = a;
    a = b;
    b = temp;

    printf("After swapping:  a = %d, b = %d\n", a, b);

    return 0;  
}

int swap4(int a, int b) {
    int temp;
    printf("\n(4) Before swapping: a = %d, b = %d\n", a, b);

    temp = a;
    a = b;
    b = temp;

    printf("After swapping:  a = %d, b = %d\n", a, b);

    return 0; 
}

int main() {
    int a = 10, b = 20;

    printf("=== Swapping Two Numbers Using a Temporary Variable (Hardcoded Values) ===\n");

    // Type 1
    swap1();

    // Type 2
    swap2(a, b);

    // Type 3
    swap3();

    // Type 4
    swap4(a, b);
    
}
