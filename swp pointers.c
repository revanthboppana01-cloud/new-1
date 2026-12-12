#include <stdio.h>

int main() {
    int a, b, temp;
    int *p, *q;

    p = &a;
    q = &b;

    printf("Enter two numbers :");
    scanf("%d %d", p, q);

    temp = *p;
    *p = *q;
    *q = temp;

    printf("After swapping : %d %d\n", a, b);

    return 0;
}
