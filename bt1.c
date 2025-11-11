#include <stdio.h>

int tong(int a, int b) {
    return a + b;
}

int main() {
    int x, y, kq;
    printf("Nhap so thu nhat: ");
    scanf("%d", &x);
    printf("Nhap so thu hai: ");
    scanf("%d", &y);
    kq = tong(x, y);
    printf("Tong cua %d va %d la: %d\n", x, y, kq);
    return 0;
}

