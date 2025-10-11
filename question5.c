#include <stdio.h>

void main(){
	
	float per, total, discount;
	char std;
	
	printf("total purches : ");
	scanf("%f", &per);
	
	printf("are you student (write y - (if yes) or n - (if not)) : ");
	scanf(" %c", &std);
	
	if(std == 'y' || std == 'n'){
		
		if(std == 'y'){
		    if(per > 500){
	    		discount = (per * 20) / 100;
    			total  = per - discount;
    			printf("%.2f is your total perches after discount.", total);
	    	}else{
	        	discount = (per * 10) / 100;
    	    	total  = per - discount;
         		printf("%.2f is your total perches after discount.", total);
        	
    	    }
    	}else if(std == 'n'){
    		if(per > 600){
	        	discount = (per * 15) / 100;
	    		total  = per - discount;
    			printf("%.2f is your total perches after discount.", total);
    	    }
        	else{
    	    	printf("%.2f you are not eligible for discount", per);
	    	}
    	}
    	else{
    		printf("enter a valid charector : are you a student or not if yes then y or n if not");
    	}
    }
	
	
}