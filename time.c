#include <stdio.h>

int main() {
    int minutes = 78, hours, remainingMinutes;



    hours = minutes / 60;            
    remainingMinutes = minutes % 60;  

    printf("%d minutes = %d hour(s) and %d minute(s)\n", minutes, hours, remainingMinutes);

    return 0;
}
