#include <stdio.h>

int fac(int n) {
	int facnum;
	//base case
	if (n==0)
    	   return 1;

	//divide & conquer
	facnum = fac(n - 1);

	//combine
	return n*facnum;
}

int fib(int n) {
    if (n <= 1) {
        return n;
    }
    return fib(n - 1) + fib(n - 2);
}

int main() {
    printf("Factorial of 5: %d\n", fac(5));
    printf("Fibonacci of 7: %d\n", fib(7));
    return 0;
}
