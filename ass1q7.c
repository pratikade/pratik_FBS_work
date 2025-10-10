#include <stdio.h>

void convert1() {
    int minutes = 78;
    int hours = minutes / 60;
    int remainingMinutes = minutes % 60;

    printf("\n(1) Minutes = %d\n", minutes);
    printf("Hours = %d, Remaining Minutes = %d\n", hours, remainingMinutes);
}

void convert2(int minutes) {
    int hours = minutes / 60;
    int remainingMinutes = minutes % 60;

    printf("\n(2) Minutes = %d\n", minutes);
    printf("Hours = %d, Remaining Minutes = %d\n", hours, remainingMinutes);
}

int convert3() {
    int minutes = 78;
    int hours = minutes / 60;
    int remainingMinutes = minutes % 60;

    printf("\n(3) Minutes = %d\n", minutes);
    printf("Remaining Minutes = %d\n", remainingMinutes);

    return hours;
}

int convert4(int minutes) {
    int hours = minutes / 60;
    int remainingMinutes = minutes % 60;

    printf("\n(4) Minutes = %d\n", minutes);
    printf("Remaining Minutes = %d\n", remainingMinutes);

    return hours; 
}

void main() {
    int minutes = 78;
    int hours;


    // Type 1
    convert1();

    // Type 2
    convert2(minutes);

    // Type 3
    hours = convert3();
    printf("Hours = %d\n", hours);

    // Type 4
    hours = convert4(minutes);
    printf("Hours = %d\n", hours);
}
