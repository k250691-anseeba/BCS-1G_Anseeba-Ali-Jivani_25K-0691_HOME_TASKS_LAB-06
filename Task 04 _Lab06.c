#include <stdio.h>

int main(){

    //TASK04 - Generate multiplication tables for numbers from 1 to n, where n is provided by the user. Each table should show multiplication from 1 to 10.
    
    int i, j, n, product;
    
    printf("Enter a number to print multiplication tables up to that number:   ");
    scanf("%d", &n);
    
    if (n<=0){
    	printf("Enter a natural number!");
	}
	
	else{
	
    for (i=1 ; i<=n ; i++){
    	printf("Multiplication Table of %d:\n", i);
    	
    	    for(j=1 ; j<=10 ; j++){
	
	            product = i*j;
				printf("%d x %d = %d\n", i, j, product);
				
            }
	    printf("\n");
    }
    }
    
	return 0;
}
