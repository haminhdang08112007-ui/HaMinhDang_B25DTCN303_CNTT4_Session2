#include <stdio.h>
#include <math.h>  // Thu vien dung ham sqrt() va pow()

int main() {
    int a = 3;   // Bien so nguyen a
    int b = 2;   // Bien so nguyen b
    int c = 1;   // Bien so nguyen c

    // Tinh gia tri bieu thuc A = a^3 + b^2 + 2c + sqrt(a + b - c)
    float A = pow(a, 3) + pow(b, 2) + 2 * c + sqrt(a + b - c);

    printf("Gia tri cua bieu thuc A = %.2f\n", A);

    return 0;
}

