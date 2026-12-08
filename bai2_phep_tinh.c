#include <stdio.h>

int main(void) {
    long long a, b;

    printf("Nhap hai so nguyen a, b: ");
    scanf("%lld%lld", &a, &b);

    printf("a + b = %lld\n", a + b);
    printf("a - b = %lld\n", a - b);
    printf("a * b = %lld\n", a * b);

    if (b == 0) {
        printf("Khong the chia cho 0.\n");
    } else {
        printf("a / b = %lld\n", a / b);
        printf("Phan du = %lld\n", a % b);
        printf("Chia hai so nguyen cho ket qua nguyen, phan thap phan bi bo.\n");
    }

    return 0;
}