#include<stdio.h>
int main(){
    short a = 10;                // short: so nguyen nho,  2 byte, 
    int b = 100;                 // int: so nguyen thong thuong,  4 byte, 
    long c = 1000L;              // long: so nguyen lon hon int,  4 hoac 8 byte 
    long long d = 10000LL;       // long long: so nguyen rat lon,  8 byte, 
    unsigned short e = 20;       // unsigned short: so nguyen duong nho, 2 byte
    unsigned int f = 200;        // unsigned int: so nguyen duong, 4 byte, 
    unsigned long g = 2000UL;    // unsigned long: so nguyen duong lon, 4 hoac 8 byte 
    unsigned long long h = 20000ULL; // unsigned long long: so nguyen duong rat lon, 8 byte
    char i = 'A';                // char: ky tu, chiem 1 byte, luu ma ASCII hoac ky tu

    return 0;
}
