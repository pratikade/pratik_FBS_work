#include <stdio.h>

void main(){
	int a;
	printf("enter a number : ");
	scanf("%d", &a);
	
	if(a % 3 == 0 || a % 5 == 0){
		
		if(a%3 != 0 && a%5 == 0){
			printf("divisible by 5 not by 3");
		}
		else if(a%3 == 0 && a%5 != 0){
			printf("divisible by 3 not by 5");
		}else{
			printf("divisible by BOTH");
		}
		
	}else{
		printf("divisible by NONE");
	}
	
}