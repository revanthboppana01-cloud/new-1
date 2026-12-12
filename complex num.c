#include <stdio.h>

struct complex {
    float real, imag;
};

int main() {
    struct complex a, b, c;

    printf("Enter first complex number :");
    scanf("%f %f", &a.real, &a.imag);

    printf("Enter second complex number :");
    scanf("%f %f", &b.real, &b.imag);

    c.real = a.real + b.real;
    c.imag = a.imag + b.imag;

    printf("sum = %.2f + %.2fi\n", c.real, c.imag);

    return 0;
}
