#include <stdio.h>

int revse(int n, int rev);

int main() {
    int n;

    printf("Enter a number :");
    scanf("%d", &n);

    printf("Revse = %d", revse(n, 0));

    return 0;
}

int revse(int n, int rev) {
    if (n == 0) {
        return rev;
    }
    return revse(n / 10, rev * 10 + n % 10);
}
