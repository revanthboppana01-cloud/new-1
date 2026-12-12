#include <stdio.h>

void even(int a[], int n);
void odd(int a[], int n);

int main() {
    int b[10], i, x;

    printf("Enter size of array\n");
    scanf("%d", &x);

    for (i = 0; i < x; i++) {
        scanf("%d", &b[i]);
    }

    printf("Even position elements: ");
    even(b, x);
    printf("\n");

    printf("Odd position elements: ");
    odd(b, x);
    printf("\n");

    return 0;
}

void even(int a[], int n) {
    int i;
    for (i = 0; i < n; i++) {
        if (i % 2 == 0) {
            printf("%d ", a[i]);
        }
    }
}

void odd(int a[], int n) {
    int i;
    for (i = 0; i < n; i++) {
        if (i % 2 != 0) {
            printf("%d ", a[i]);
        }
    }
}
