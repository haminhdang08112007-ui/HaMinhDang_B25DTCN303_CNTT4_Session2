#include <stdio.h>
#include <math.h> // Thu vien dung cac ham sqrt(), pow(), fabs()

int main() {
    int a = 2;  // Bien so nguyen a
    int b = 3;  // Bien so nguyen b
    int c = 1;  // Bien so nguyen c

    // Tinh gia tri bieu thuc
    float S = ( (pow(a, 2) + sqrt(pow(b, 2) + 4 * a * c)) / (2.0 * a) )
              - ( pow(b, 3) / pow(c, 2) )
              + sqrt(fabs(a - b));

    printf("Gia tri cua bieu thuc S = %.2f\n", S);

    return 0;
}

