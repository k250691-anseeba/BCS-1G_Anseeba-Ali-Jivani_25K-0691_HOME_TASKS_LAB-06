# include <stdio.h>

int main(){
	
	/*TASK06 - Take an integer n as input and print a right-aligned number pyramid 
	where each row displays numbers in sequence.*/
	
	int n, i, j, k;
	
	printf("Enter an integer n based on the number of rows you want to print in right-aligned pyramid:   ");
	scanf("%d", &n);

    for (i = 1; i <= n; i++) {

        for (j = 1; j <= n-i ; j++) {
            printf("  ");
        }

        for (k = 1; k <= i; k++) {
            printf("%d ", k);
        }
        printf("\n");
    }
    return 0;
}


