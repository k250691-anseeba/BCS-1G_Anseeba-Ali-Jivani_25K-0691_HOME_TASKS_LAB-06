# include <stdio.h>

    int main(){
    	
    /* TASK07 - Write a C program that takes an integer n as input and prints a triangle pattern where the 
	number of elements in each row follows the Fibonacci sequence, and displays numbers in sequence.*/

    int n, i, j;
    int a = 1, b = 1, c;   
    int count = 3;       
    int fib_seq = 1;      

    printf("Enter number of rows: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        int fib; // number of elements in current row (Fibonacci number)

        if (i == 1)
            fib = a;
        else if (i == 2)
            fib = b;
        else {
            c = a + b;
            fib = c;
            a = b;
            b = c;
            count++;
        }

        for (j = 1; j <= fib; j++) {
            printf("%d ", fib_seq);
            fib_seq++;
        }

        printf("\n");
    }
    
    return 0;
}
