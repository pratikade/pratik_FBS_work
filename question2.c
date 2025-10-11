#include <stdio.h>

void main(){
	int a;
	printf("write a number :");
	scanf("%d", &a);
	if(a / 1000 == 0){
		if(a % 10 == a / 100)
	    	printf("number is palindrom");
	    else
	    	printf("no is not palindrom");
	}else{
		printf("enter a valid 3 digit number");
	}
	
}