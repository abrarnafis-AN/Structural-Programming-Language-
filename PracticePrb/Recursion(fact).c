/*Recursion.
1( fact)*/jo
#include <stdio.h>

long long factorialRec(int n) {
    if (n == 0 || n == 1)
        return 1;
    return n * factorialRec(n - 1);
}

int main() {
    int n;
    printf("Enter a positive integer: ");
    scanf("%d", &n);
    printf("Factorial of %d = %lld\n", n, factorialRec(n));
    return 0;
}
