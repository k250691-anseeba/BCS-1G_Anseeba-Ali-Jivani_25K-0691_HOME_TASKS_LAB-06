#include <stdio.h>

    int main(){
    
    /*TASK05 - Whether a given number is a perfect number? A perfect number is a
    positive integer that is equal to the sum of its proper positive divisors, 
	excluding the number itself.*/

    int num, i, sum = 0;
    
    printf("Enter a positive integer:  ");
    scanf("%d", &num);
    
    printf("\n");
    
    if (num<=0){
    	printf("Invalid Input. Enter a positive integer!\n");
	}
	
	else{
		//positive integer
		
		for(i=1 ; i<=num-1 ; i++){
			if (num%i == 0){
				sum = sum + i;
				printf("%d", i);
				    
				    if(i<num/2){
				    	printf(" + ");
					}
			}
		}
	}
	
	printf(" = %d", sum);
	
	if (num == sum){
	    printf("\nThe number is a PERFECT NUMBER!");
	}
	else{
	    printf("\nThe number is NOT a perfect number!");
	}

return 0;
}
