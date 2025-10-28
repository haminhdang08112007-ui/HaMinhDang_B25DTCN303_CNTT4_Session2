#include <stdio.h>

int main() {
    int chieuDai = 8;   // Khai bao va khoi tao chieu dai hinh chu nhat
    int chieuRong = 5;  // Khai bao va khoi tao chieu rong hinh chu nhat

    int chuVi = 2 * (chieuDai + chieuRong);  // Cong thuc tinh chu vi
    int dienTich = chieuDai * chieuRong;     // Cong thuc tinh dien tich

    printf("Chieu dai = %d\n", chieuDai);
    printf("Chieu rong = %d\n", chieuRong);
    printf("Chu vi hinh chu nhat = %d\n", chuVi);
    printf("Dien tich hinh chu nhat = %d\n", dienTich);

    return 0;
}

