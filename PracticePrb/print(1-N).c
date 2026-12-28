//5(print 1 to N)
#include <stdio.h>

void print1ToN(int current, int n) {
    if (current > n)
        return;
    printf("%d ", current);
    print1ToN(current + 1, n);
}

int main() {
    int n;
    printf("Enter N: ");
    scanf("%d", &n);
    printf("Numbers from 1 to %d: ", n);
    print1ToN(1, n);
    printf("\n");
    return 0;
}
