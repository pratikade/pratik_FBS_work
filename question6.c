#include <stdio.h>

void main(){
	char a;
	printf("write a single charector :");
	scanf("%c", &a);
	if(a >= 'A' && a<= 'Z'){
		printf("given charector is UPPER CASE");
	}
	else{
		printf("given charector is lower case");
	}
	
}