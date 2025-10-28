#include <stdio.h>
#include <math.h> // Thu vien dung cac ham toan hoc: sqrt(), pow(), fabs()

int main() {
    int a = 3;  // Bien so nguyen a
    int b = 4;  // Bien so nguyen b
    int c = 2;  // Bien so nguyen c

    // Tinh gia tri cua bieu thuc
    float S = (sqrt(pow(a, 2) + pow(b, 2)) / (c + 1)) 
              + ((float)a * b / c) 
              - sqrt(fabs(a - b) + pow(c, 2));

    printf("Gia tri cua bieu thuc S = %.2f\n", S);

    return 0;
}

