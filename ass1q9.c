#include <stdio.h>

void rectArea();

void main(){
	rectArea();
}

void rectArea(){
	float b, h ,area;
	printf("enter the base");
	scanf("%f", &b);
	printf("enter the height");
	scanf("%f", &h);
	
	area = (b * h) / 2;
	
	printf("%.2f", area);
}