#include <stdio.h>

int main() {
    short a = 10;                      // short: so nguyen nho, kich thuoc 2 byte
    int b = 100;                       // int: so nguyen thong thuong, kich thuoc 4 byte
    long c = 1000L;                    // long: so nguyen lon hon int, kich thuoc 4 hoac 8 byte tuy he thong
    long long d = 10000LL;             // long long: so nguyen rat lon, thuong 8 byte

    unsigned short e = 20;             // unsigned short: so nguyen duong nho, 0 den 65535
    unsigned int f = 200;              // unsigned int: so nguyen duong, khong am, lon hon short
    unsigned long g = 2000UL;          // unsigned long: so nguyen duong lon hon unsigned int
    unsigned long long h = 20000ULL;   // unsigned long long: so nguyen duong rat lon, thuong 8 byte

    char ch = 'A';                     // char: ky tu don, 1 byte, luu duoc 1 ky tu ASCII

    // In ra cac gia tri de kiem tra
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

