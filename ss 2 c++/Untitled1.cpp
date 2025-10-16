#include <stdio.h>
int main() {
	// short: kieu so nguyen nho (thuong 2 byte), pham vi tu -32768 den 32767
	short a = -12;
	// int: kieu so nguyen thong thuong (thuong 4 byte)
	int b = 10;
	// long: kieu so nguyen lon hon int (thuong 4 hoac 8 byte tuy he thong)
	long l = 123L;
	// long long: kieu so nguyen rat lon (thuong 8 byte)
	long long cc = 1234563LL;
	// unsigned short: kieu so nguyen khong dau (chi duong), pham vi 0 den 65535
	unsigned short d = 30000; 
	// unsigned int: kieu so nguyen khong dau, pham vi 0 den ~4 ty (32-bit)
	unsigned int e = 123164654U;
	// unsigned long: kieu so nguyen khong dau, lon hon hoac bang unsigned int
	unsigned long f = 9000000000UL;
	// unsigned long long: kieu so nguyen khong dau rat lon (thuong 8 byte)
	unsigned long long ff = 123456789987654321ULL;
	// char: kieu ky tu, luu mot ky tu ASCII (thuong 1 byte)
	char c = 'A';
	
	// in ra cac gia tri cua bien 
	printf("short s = %d\n", a);
	printf("int i = %d\n", b);
	printf("long l = %ld\n", l);
	printf("long long ll = %lld\n", cc);
	printf("unsigned short us = %hu\n", d);
	printf("unsigned int ui = %u\n", e);
	printf("unsigned long ul = %lu\n", f);
	printf("unsigned long long ull = %llu\n", ff);
	printf("char c = %c\n", c);
	
	return 0;
}
	
