#include <stdio.h>

void average1() {
    int n1 = 10, n2 = 20, n3 = 30, n4 = 40, n5 = 50;
    float avg = (n1 + n2 + n3 + n4 + n5) / 5.0;

    printf("\n(1) The numbers are: %d, %d, %d, %d, %d\n", n1, n2, n3, n4, n5);
    printf("Average = %.2f\n", avg);
}

void average2(int n1, int n2, int n3, int n4, int n5) {
    float avg = (n1 + n2 + n3 + n4 + n5) / 5.0;

    printf("\n(2) The numbers are: %d, %d, %d, %d, %d\n", n1, n2, n3, n4, n5);
    printf("Average = %.2f\n", avg);
}

float average3() {
    int n1 = 10, n2 = 20, n3 = 30, n4 = 40, n5 = 50;
    float avg = (n1 + n2 + n3 + n4 + n5) / 5.0;
    return avg;
}

float average4(int n1, int n2, int n3, int n4, int n5) {
    return (n1 + n2 + n3 + n4 + n5) / 5.0;
}

void main() {
    int a = 10, b = 20, c = 30, d = 40, e = 50;
    float avg;


    // Type 1
    average1();

    // Type 2
    average2(a, b, c, d, e);

    // Type 3
    avg = average3();
    printf("\n(3) Average = %.2f\n", avg);

    // Type 4
    avg = average4(a, b, c, d, e);
    printf("\n(4) Average = %.2f\n", avg);
}
