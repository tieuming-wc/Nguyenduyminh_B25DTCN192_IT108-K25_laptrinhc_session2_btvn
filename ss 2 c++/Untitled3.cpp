#include <stdio.h>
int main(){
	// khai bao va khoi tao hai bien so nguyen
	int a = 10;
	int b = 8;
	 
	int tong = a+b;
	int hieu = a-b;
	int tich = a*b;
	int thuong = a/b;
	
	printf("a:%d",a);
	printf("\nb:%d",b);
	printf("\n\t tong hai so nguyen: %d",a+b);
	printf("\n\t hieu hai so nguyen: %d",a-b);
	printf("\n\t tich hai so nguyen: %d",a*b);
	printf("\n\t thuong hai so nguyen:%d", a/b);
	 
	return 0; 

}
