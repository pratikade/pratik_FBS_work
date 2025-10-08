#include <stdio.h>

int main() {
    int a = 10, b = 50, temp;

    

    // Swapping using temporary variable
    temp = a;
    a = b;
    b = temp;

    printf("After swapping:\n");
    printf("First number = %d\n", a);
    printf("Second number = %d\n", b);

    return 0;
}
