#include <stdio.h>

int main() {
    int number = 12345;   // Bien so nguyen can tach chu so
    int n = number;       // Sao chep de khong mat gia tri goc
    int sum = 0;          // Bien luu tong cac chu so

    // Tach tung chu so va cong lai
    sum += n % 10;  // Chu so cuoi cung
    n = n / 10;     // Bo chu so cuoi

    sum += n % 10;  
    n = n / 10;

    sum += n % 10;  
    n = n / 10;

    sum += n % 10;  
    n = n / 10;

    sum += n % 10;  // Chu so dau tien

    printf("So ban dau: %d\n", number);
    printf("Tong cac chu so = %d\n", sum);

    return 0;
}

