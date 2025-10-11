#include <stdio.h>

void main(){
	int m;
	printf("enter your marks : ");
	scanf("%d", &m );
	
	if(m / 100 == 0){
		
		if(m >= 75)
	    	printf("Distingtion");
	    	
		else if(m > 65)
	    	printf("first class");
	    	
	    else if(m > 55)
	    	printf("Second Class");
	    	
		else if(m >= 40)
	    	printf("Pass Class");
	    	
		else{
			printf("fail");
		}
	}
	else{
		printf("enter a valid marks");
	}

}