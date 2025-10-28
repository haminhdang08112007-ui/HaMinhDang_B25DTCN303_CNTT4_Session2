#include <stdio.h>

int main() {
    int a = 5;          // Bien so nguyen thu nhat
    int b = 8;          // Bien so nguyen thu hai
    float c = 3.5;      // Bien so thuc

    float tongThuc = a + b + c;      // Tong cua ca 3 so (kieu float)
    int tongNguyen = a + b + (int)c; // Tong phan nguyen cua 3 so (kieu int)

    printf("Gia tri a = %d\n", a);
    printf("Gia tri b = %d\n", b);
    printf("Gia tri c = %.2f\n", c);

    printf("Tong cua 3 so (float) = %.2f\n", tongThuc);
    printf("Tong phan nguyen cua 3 so (int) = %d\n", tongNguyen);

    return 0;
}

