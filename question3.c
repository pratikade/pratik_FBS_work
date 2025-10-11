#include <stdio.h>

void main(){
	int a;
	printf("write a number :");
	scanf("%d", &a);
	if(a % 4 == 0){
		printf("it is leap year");
	}
	else{
		printf("it is not the leap year");
	}
	
}