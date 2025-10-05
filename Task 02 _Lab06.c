# include <stdio.h>
#include <math.h>

    int main(){
    	
    //TASK02 - Take an integer as input and calculate the sum of its individual digits
	int num, original_num, digit_extract, i, j, count = 0, sum = 0;
	
	printf("Enter a positive number:   ");
	scanf("%d", & num);

	original_num = num;
	
	if (num<0){
	    printf("Enter a positive number.");
		return 0;
	}
	
	else if (num >= 0 && num <= 9){
		printf("The sum of individual digit of %d is %d\n", num, num);
		printf("This is because you entered a single digit number.\n");
		return 0;
	}
	
	else{
	// num greater than 10
	
	    //counting number of digits in the integer
	    for (i = num ; i>0 ; count++){
	        i = i / 10;
	    }
		
		//extracting digits
		for(j = count ; j>0  ; j--, count--){
			digit_extract = num/pow(10,count-1);
			num = num % (int) pow(10,count-1);
			sum = sum + digit_extract;
			
			printf("%d" ,digit_extract);
			
			if(count>1){
				printf(" + ");
			}
	    }
	    
		printf(" = %d ", sum);
    }
    
	return 0;
}
