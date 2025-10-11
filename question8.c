#include <stdio.h>



void main(){
	int a , da, ta, hra ;
	printf("write a number :");
	scanf("%d", &a);
	if(a <= 5000){
		da = (a * 10 )/100;
		ta = (a * 20 )/100;
		hra = (a * 25 )/100;
		printf("ta : %d ,ta :  %d, hra : %d",  da, ta, hra);
		printf("\ntotal sallary is : %d", a + da + ta + hra);
		
	}
	else{
		da = (a * 15 )/100;
		ta = (a * 25 )/100;
		hra = (a * 30 )/100;
		printf("ta : %d ,ta :  %d, hra : %d",  da, ta, hra);
		printf("\ntotal sallary is : %d", a + da + ta + hra);
	}
	
}