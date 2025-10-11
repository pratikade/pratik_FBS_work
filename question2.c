#include <stdio.h>

void main(){
	int a,b,c;
	printf("enter the 3 sides of tringle : ");
	scanf("%d%d%d", &a,&b,&c);
	
	if(a+b>c && b+c>a && a+c>b){
		
		if(a==b && b==c){
			printf("the tringle is equilatral");
		}
		else if(a!=b && b!=c){
			printf("the tringle is scalene.");
		}
		else{
			printf("the tringle is isoscale");
		}
		
	}else{
		printf("enter the valid sides of tringle");
	}
	
}