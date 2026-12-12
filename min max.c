#include <stdio.h>

int max_val(int a[], int n);
int min_val(int a[], int n);

int main() {
    int b[100], n, i;

    printf("Enter no of elements of array:\n");
    scanf("%d", &n);

    printf("Enter the elements of array:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &b[i]);
    }

    printf("Max val = %d\n", max_val(b, n));
    printf("Min val = %d\n", min_val(b, n));

    return 0;
}

int max_val(int a[], int n) {
    int i, max = a[0];
    for (i = 1; i < n; i++) {
        if (a[i] > max) {
            max = a[i];
        }
    }
    return max;
}

int min_val(int a[], int n) {
    int i, min = a[0];
    for (i = 1; i < n; i++) {
        if (a[i] < min) {
            min = a[i];
        }
    }
    return min;
}
