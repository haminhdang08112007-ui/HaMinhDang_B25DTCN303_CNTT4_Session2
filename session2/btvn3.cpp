#include <stdio.h>

int main() {
    int a = 10;   // Khai bao va khoi tao bien so nguyen a
    int b = 4;    // Khai bao va khoi tao bien so nguyen b

    int tong = a + b;     // Tinh tong cua hai so
    int hieu = a - b;     // Tinh hieu cua hai so
    int tich = a * b;     // Tinh tich cua hai so
    int thuong = a / b;   // Tinh thuong cua hai so (chia nguyen)

    printf("Tong = %d\n", tong);
    printf("Hieu = %d\n", hieu);
    printf("Tich = %d\n", tich);
    printf("Thuong = %d\n", thuong);

    return 0;
}

