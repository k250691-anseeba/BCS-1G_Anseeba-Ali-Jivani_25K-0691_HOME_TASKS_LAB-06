# include <stdio.h>
# include <math.h>

    int main(){
	
	//TASK01_METHOD 1 - Check whether an integer is a palindrome number or not.
	int original_num, num, remainder, i, count = 0;
	int reverse_second_half, first_half, second_half;
	
	printf("Enter a number:  ");
	scanf("%d", &original_num);
	
	if (original_num < 0) {
       printf("Negative numbers are not considered palindromes.\n");
       return 0;
    }
	
	for(i = original_num ; i > 0 ; count++){
		i = i / 10;
	}
	
	num = original_num;
	
	if (count % 2 == 0){
		//the number of digits in the integer are even and so the integer's digits can be divided equally
		first_half = num / (int)(pow(10,count/2));
		second_half = num % (int)(pow(10,count/2));
		
		while(second_half > 0){
			remainder = second_half % 10;
			reverse_second_half = (reverse_second_half*10) + remainder;
			second_half /= 10;
    	}
		
		if (first_half == reverse_second_half){
			printf("The number %d is a Palindrome", original_num);
		}
		else{
		printf("The number %d is NOT a palindrome", original_num);		
		}
	}
	
	else{
	    //the number of digits in the integer are odd. for example, in 12321 digits can not be divided equally in half
	    first_half = num / (int)(pow(10,(count/2)));
		second_half = num % (int)(pow(10,(count/2)+1));
		
		while(second_half > 0){
			remainder = second_half % 10;
			reverse_second_half = (reverse_second_half*10) + remainder;
			second_half /= 10;
    	}

		if (first_half == reverse_second_half){
			printf("The number %d is a Palindrome", original_num);
		}
        else{
		printf("The number %d is NOT a palindrome", original_num);		
		}
	}
	
	return 0;
}




