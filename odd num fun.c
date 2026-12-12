#include <stdio.h>

void even_average(int a[], int n);
void odd_average(int a[], int n);

int main() {
    int a[100], n, i;

    printf("Enter size of array\n");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    even_average(a, n);
    odd_average(a, n);

    return 0;
}

void even_average(int a[], int n) {
    int i, e_sum = 0, c = 0;
    float e_avg;

    for (i = 0; i < n; i++) {
        if (a[i] % 2 == 0) {
            e_sum = e_sum + a[i];
            c++;
        }
    }

    if (c > 0) {
        e_avg = (float)e_sum / c;
        printf("avg of even numbers = %.2f\n", e_avg);
    } else {
        printf("avg of even numbers = 0.00\n");
    }
}

void odd_average(int a[], int n) {
    int i, o_sum = 0, d = 0;
    float o_avg;

    for (i = 0; i < n; i++) {
        if (a[i] % 2 != 0) {
            o_sum = o_sum + a[i];
            d++;
        }
    }

    if (d > 0) {
        o_avg = (float)o_sum / d;
        printf("avg of odd numbers = %.2f\n", o_avg);
    } else {
        printf("avg of odd numbers = 0.00\n");
    }
}
