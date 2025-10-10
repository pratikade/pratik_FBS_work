#include <stdio.h>

//n p n r
void area1(){
	int r = 10;
	float a = 3.14 * (r * r);
	printf("area (no parameter no returntype) : %f", a);
}

void area2(int r){
	float a = 3.14 * (r * r);
	printf("area ( parameter no returntype) : %f", a);
}
int area3(){
	int r = 10;
	float a = 3.14 * (r * r);
	return a;
}

int area4(int r){
	float a = 3.14 * (r * r);
	return a;
}


void main(){
	int r, result;
  // function call one
	area1();
	
	area2(10);

	area3();
	printf("area (no parameter returntype) : %f\n", result);
	
	area4(10);
	printf("area ( parameter  returntype) : %f\n", result);
	
	
}