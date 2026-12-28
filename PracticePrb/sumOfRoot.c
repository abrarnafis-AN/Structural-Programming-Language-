//4(sum.of root)
#include <stdio.h>
#include <math.h>

double sumRootSeries(int n) {
    if (n == 0)
        return 0;
    return sqrt(n) + sumRootSeries(n - 1);
}

int main() {
    int n;
    printf("Enter N for root series: ");
    scanf("%d", &n);
    printf("Sum of root series up to %d = %.5lf\n", n, sumRootSeries(n));
    return 0;
}

