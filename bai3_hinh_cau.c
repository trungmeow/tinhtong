#include <stdio.h>

int main(void) {
    double r;
    const double pi = 3.14159265358979323846;
    double dienTich, theTich;

    printf("Nhap ban kinh hinh cau: ");
    scanf("%lf", &r);
    if (r < 0) {
        printf("Ban kinh khong duoc am.\n");
        return 1;
    }

    dienTich = 4 * pi * r * r;
    theTich = (4.0 / 3.0) * pi * r * r * r;
    printf("Dien tich mat cau = %f\n", dienTich);
    printf("The tich hinh cau = %f\n", theTich);
    return 0;
}