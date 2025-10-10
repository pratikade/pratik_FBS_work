#include <stdio.h>

void periRectangle();
void 

void main(){
	periRectangle();
}

periRectangle(){
	float l, w, peri;
	printf("enter the lenght and width");
	scanf("%f %f", &l ,&w);
	peri = 2 * ( l * w);
	printf("perimeter of rectangle is : %.2f", peri);
}