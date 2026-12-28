//2(sum 1-N)
#include <stdio.h>

int findSum(int n) {
    int sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += i;
    }
    return sum;
}

int main() {
    int n;
    printf("Enter N: ");
    scanf("%d", &n);
    printf("Sum of numbers from 1 to %d = %d\n", n, findSum(n));
    return 0;
}
