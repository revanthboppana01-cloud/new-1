#include <stdio.h>

int sum(int a[], int n);

int main() {
    int n, b[10], i;

    printf("Enter size of array\n");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf("%d", &b[i]);
    }

    printf("sum of elements : %d\n", sum(b, n));

    return 0;
}

int sum(int a[], int n) {
    int i, sum = 0;

    for (i = 0; i < n; i++) {
        sum = sum + a[i];
    }

    return sum;
}
