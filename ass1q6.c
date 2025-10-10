#include <stdio.h>

void squareCube1();
void squareCube2(int num);
int squareCube3();
int squareCube4(int num);

void main() {
    int num = 10;
    int square;


    // Type 1
    squareCube1();

    // Type 2
    squareCube2(num);

    // Type 3
    square = squareCube3();
    printf("Square = %d\n", square);

    // Type 4
    square = squareCube4(num);
    printf("Square = %d\n", square);
}

void squareCube1() {
    int num = 10;
    int square = num * num;
    int cube = num * num * num;

    printf("\n(1) Number = %d\n", num);
    printf("Square = %d\n", square);
    printf("Cube = %d\n", cube);
}

void squareCube2(int num) {
    int square = num * num;
    int cube = num * num * num;

    printf("\n(2) Number = %d\n", num);
    printf("Square = %d\n", square);
    printf("Cube = %d\n", cube);
}

int squareCube3() {
    int num = 10;
    int square = num * num;
    printf("\n(3) Number = %d\n", num);
    printf("Cube = %d\n", num * num * num);
    return square; 
}

int squareCube4(int num) {
    printf("\n(4) Number = %d\n", num);
    printf("Cube = %d\n", num * num * num);
    return num * num; 
}