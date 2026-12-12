#include <stdio.h>

void perfect(int n);

int main() {
    int x;

    printf("Enter a number");
    scanf("%d", &x);
    perfect(x);

    return 0;
}

void perfect(int n) {
    int i, sum = 0;

    for (i = 1; i < n; i++) {
        if (n % i == 0) {
            sum = sum + i;
        }
    }

    if (sum == n) {
        printf("%d is a perfect number\n", n);
    } else {
        printf("%d is not a perfect number\n", n);
    }
}
