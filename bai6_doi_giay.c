#include <stdio.h>

int main(void) {
    int tongGiay;
    int gio, phut, giay;

    printf("Nhap so giay (0..86399): ");
    scanf("%d", &tongGiay);
    if (tongGiay < 0 || tongGiay > 86399) {
        printf("So giay khong hop le.\n");
        return 1;
    }

    gio = tongGiay / 3600;
    phut = (tongGiay % 3600) / 60;
    giay = tongGiay % 60;
    printf("%02d:%02d:%02d\n", gio, phut, giay);
    return 0;
}