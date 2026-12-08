#include <stdio.h>

int main(void) {
    long long n;
    unsigned long long value;
    char digits[] = "0123456789ABCDEF";
    char hex[sizeof(unsigned long long) * 2 + 1];
    int length = 0;
    int i;

    printf("Nhap so nguyen he 10: ");
    scanf("%lld", &n);

    if (n < 0) {
        value = (unsigned long long)(-(n + 1)) + 1ULL;
    } else {
        value = (unsigned long long)n;
    }

    if (value == 0) {
        hex[length++] = '0';
    } else {
        while (value > 0) {
            hex[length++] = digits[value % 16];
            value /= 16;
        }
    }

    printf("So he 16: ");
    if (n < 0) {
        printf("-");
    }
    for (i = length - 1; i >= 0; i--) {
        putchar(hex[i]);
    }
    putchar('\n');
    return 0;
}