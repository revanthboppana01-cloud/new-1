#include <stdio.h>
#include <math.h>

int Armstrong(int n);

int main() {
    int x;

    printf("Enter a number\n");
    scanf("%d", &x);

    if (Armstrong(x) == 1) {
        printf("%d is armstrong number\n", x);
    } else {
        printf("%d is not an armstrong number\n", x);
    }

    return 0;
}

int Armstrong(int n) {
    int original = n, temp = n, rem, c = 0;
    double sum = 0;

    while (temp != 0) {
        temp = temp / 10;
        c++;
    }

    while (n != 0) {
        rem = n % 10;
        sum = sum + pow(rem, c);
        n = n / 10;
    }

    if ((int)round(sum) == original) {
        return 1;
    } else {
        return 0;
    }
}
