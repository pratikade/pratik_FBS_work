#include <stdio.h>

void marks();

void main(){
	
	marks();
	
}

void marks(){
	int m1, m2, m3, m4, m5;
	float percentage ,total;
	
	printf("enter the marks of all 5 subjects : ");
	scanf("%d %d %d %d %d",  &m1, &m2, &m3, &m4, &m5);
	
	total = m1 + m2 + m3 + m4 + m5;
	percentage = total / 5;
	
	printf("total marks : %.2f total percentage :  %.2f", total, percentage);
	
	
}