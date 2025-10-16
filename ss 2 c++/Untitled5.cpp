#include <stdio.h>
int main(){
	//khai bao va khoi tao gia tri 3 bien
	int a = 35;
	int b = 62;
	float c = 35.5;
	
	//tong 3 so
	float tongthuc = a+b+c;
	
	//tong phan nguyen 3 so
	int tongnguyen = a+b+int(c);
	
	printf("a:%d",a);
	printf("\nb:%d",b);
	printf("\nc:%.1f",c);
	printf("\ntong 3 so: %.2f",a+b+c);
	printf("\ntong phan nguyen 3 so: %d", a+b+int(c));
	return 0;
}
