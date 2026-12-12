#include <stdio.h>

int factorial(int n);

int main() {
    int n, result;

    printf("Enter number\n");
    scanf("%d", &n);

    if (n < 0) {
        printf("factorial is not defined");
    } else {
        result = factorial(n);
        printf("factorial of %d is %d\n", n, result);
    }

    return 0;
}

int factorial(int n) {
    if (n == 0 || n == 1) {
        return 1;
    } else {
        return n * factorial(n - 1);
    }
}
