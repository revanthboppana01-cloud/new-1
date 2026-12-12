#include <stdio.h>

int main() {
    int a[100], n, i, j, temp, *p;

    printf("Enter array size :");
    scanf("%d", &n);

    p = a;
    printf("Enter elms :");
    for (i = 0; i < n; i++) {
        scanf("%d", p + i);
    }

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (*(p + j) > *(p + j + 1)) {
                temp = *(p + j);
                *(p + j) = *(p + j + 1);
                *(p + j + 1) = temp;
            }
        }
    }

    printf("sort array :");
    for (i = 0; i < n; i++) {
        printf("%d ", *(p + i));
    }

    return 0;
}
