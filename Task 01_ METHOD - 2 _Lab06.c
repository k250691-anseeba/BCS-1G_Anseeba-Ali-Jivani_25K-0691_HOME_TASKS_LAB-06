# include <stdio.h>

    int main(){
	
	//TASK01_METHOD 2 - Check whether an integer is a palindrome number or not.
	int original_num, num, remainder, i, j, count = 0, reverse = 0;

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
	
	for(j = 1; j <= count ;j++){
		remainder = num % 10;
		reverse = (reverse*10) + remainder;
	    num /= 10;
	}
	
	if(original_num == reverse){
		printf("The number %d is a Palindrome", original_num);
	}
	else{
		printf("The number %d is NOT a palindrome" , original_num);
	}
	
	return 0;
}


