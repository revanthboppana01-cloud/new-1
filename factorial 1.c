#include <stdio.h>

int main() {
    int n, i, f = 1, *p;

    p = &n;
    printf("Enter a number :");
    scanf("%d", p);

    for (i = 1; i <= *p; i++) {
        f = f * i;
    }

    printf("Factorial = %d", f);

    return 0;
}
