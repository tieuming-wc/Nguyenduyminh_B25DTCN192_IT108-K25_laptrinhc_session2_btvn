#include <stdio.h>
int main(){
	int number = 54321;
	int result = 0; 
	int a = number/10000;
	int b = (number%10000)/1000;
	int c = (number%1000)/100;
	int d = (number%100)/10;
	int e = number%10;
	
	result = e*10000+d*1000+c*100+b*10+a;
	
	printf("number:%d",number);
	printf("\na:%d",a);
	printf("\nb:%d",b);
	printf("\nc:%d",c);
	printf("\nd:%d",d);
	printf("\ne:%d",e);
	printf("\nso dao nguoc:%d", result);
	return 0;
}

