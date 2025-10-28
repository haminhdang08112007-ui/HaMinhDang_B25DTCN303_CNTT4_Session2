#include <stdio.h>

int main() {
    int number = 12345;   // Bien so nguyen ban dau
    int result = 0;       // Bien luu so dao nguoc
    int digit;            // Bien tam de luu chu so cuoi

    int n = number;       // Sao chep de khong mat gia tri goc

    while (n > 0) {
        digit = n % 10;           // Lay chu so cuoi cung
        result = result * 10 + digit; // Them chu so vao ket qua (dao nguoc thu tu)
        n = n / 10;               // Bo chu so cuoi di
    }

    printf("So ban dau: %d\n", number);
    printf("So dao nguoc: %d\n", result);

    return 0;
}

