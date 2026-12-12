#include <stdio.h>

int bubble_sort(int a[], int n);

int main() {
    int b[100], n, i;

    printf("Enter no of elements in array: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf("%d", &b[i]);
    }

    bubble_sort(b, n);

    printf("Sorted array:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", b[i]);
    }
    printf("\n");

    return 0;
}

int bubble_sort(int a[], int n) {
    int i, j, temp;

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (a[j] > a[j + 1]) {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

    return 0;
}
