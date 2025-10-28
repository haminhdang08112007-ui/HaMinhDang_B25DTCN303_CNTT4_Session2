#include <stdio.h>

int main() {
    short a = 10;                 // short: so nguyen nho, thuong 2 byte
    int b = 1000;                 // int: so nguyen thong thuong, thuong 4 byte
    long c = 100000L;             // long: so nguyen lon hon int, thuong 4 hoac 8 byte
    long long d = 10000000000LL;  // long long: so nguyen rat lon, thuong 8 byte

    unsigned short e = 50000;             // unsigned short: so nguyen duong nho, 2 byte
    unsigned int f = 4000000000U;         // unsigned int: so nguyen duong, 4 byte
    unsigned long g = 3000000000UL;       // unsigned long: so nguyen duong lon, 4 hoac 8 byte
    unsigned long long h = 100000000000ULL; // unsigned long long: so nguyen duong rat lon, 8 byte

    char ch = 'A';                // char: ky tu don, 1 byte

    // In ra gia tri cac bien
    printf("short a = %d\n", a);
    printf("int b = %d\n", b);
    printf("long c = %ld\n", c);
    printf("long long d = %lld\n", d);

    printf("unsigned short e = %hu\n", e);
    printf("unsigned int f = %u\n", f);
    printf("unsigned long g = %lu\n", g);
    printf("unsigned long long h = %llu\n", h);

    printf("char ch = %c\n", ch);

    return 0;
}

