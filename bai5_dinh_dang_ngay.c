#include <stdio.h>

int main(void) {
    int ngay, thang, nam;

    printf("Nhap ngay, thang, nam: ");
    scanf("%d%d%d", &ngay, &thang, &nam);
    printf("%02d/%02d/%02d\n", ngay, thang, nam % 100);
    return 0;
}