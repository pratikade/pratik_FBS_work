#include <stdio.h>

int main() {
    float m1 = 10, m2=10, m3=10, m4=10, m5=10, total, percentage;

    total = m1 + m2 + m3 + m4 + m5;
    percentage = (total / 500) * 100;  // Assuming each subject is out of 100

    printf("\nTotal Marks = %f", total);
    printf("Percentage = %f \n", percentage);

}
