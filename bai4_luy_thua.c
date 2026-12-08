#include <stdio.h>

int main(void) {
    double a;
    double a2, a3, a4;

    printf("Nhap so a: ");
    scanf("%lf", &a);

    a2 = a * a;
    a3 = a2 * a;
    a4 = a3 * a;
    printf("a^2 = %f\n", a2);
    printf("a^3 = %f\n", a3);
    printf("a^4 = %f\n", a4);
    return 0;
}