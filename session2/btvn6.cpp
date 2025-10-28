#include <stdio.h>

int main() {
    int a = 5;   // Bien so nguyen a
    int b = 3;   // Bien so nguyen b
    int c = 2;   // Bien so nguyen c
    int d = 1;   // Bien so nguyen d

    int A = a * b - 2 * c + 3 * (a - d);  // Tinh gia tri bieu thuc A

    printf("Gia tri cua bieu thuc A = %d\n", A);

    return 0;
}

