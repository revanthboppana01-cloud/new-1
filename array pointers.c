#include <stdio.h>

int main() {
    int a[100], n, i, *p;

    p = a;
    printf("Enter array size :");
    scanf("%d", &n);

    printf("Enter elms :");
    for (i = 0; i < n; i++) {
        scanf("%d", p + i);
    }

    printf("Array elms :");
    for (i = 0; i < n; i++) {
        printf("%d ", *(p + i));
    }

    return 0;
}
