#include <stdio.h>

int main(){
	
	//TASK03 - Ask the user for 10 integer values and count how many are even and how many are odd.
	
	int i, num, count_even = 0, count_odd = 0;
	
	
	for(i = 1 ; i<=10 ; i++){
	
		printf("Enter a integer value:   ");
		scanf("%d", &num);
		
		if (num%2 == 0){
			count_even ++;
		}
		else{
			count_odd ++;
		}
		
	}
	
	printf("\nThe count of even integers you entered are: %d", count_even);
	printf("\nThe count of odd integers you entered are: %d", count_odd);	
	
	
	return 0;
}
