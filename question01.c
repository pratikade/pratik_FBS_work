#include <stdio.h>

void main(){
	float a, result;
	float b;
	char op;
	
	printf("enter a 1st number : ");
	scanf("%f", &a);
	
	printf("\n opration you want to perform : ");
	scanf(" %c", &op);
	
	printf("\n enter a 2st number : ");
	scanf("%f", &b);
	
	if(op == '+'||op == '-'||op == '/'||op == '*'||op == '%'){
		
		if(op == '+'){
		    result = a + b;
		    printf("%.2f",result);
		}
		   
		
		if(op == '-')
	    	{
		    result = a - b;
		    printf("%.2f",result);
		}
		
		if(op == '/')
	    	{
		    result = a / b;
		    printf("%.2f",result);
		}
		
		if(op == '*')
	    	{
		    result = a * b;
		    printf("%.2f",result);
		}
		
		
		
		
	}else{
		printf("enter a valid oprator");
	}
	
}