#include <stdio.h>
#include <math.h>
int main(){
	
	int a = 7;
	int b = 8;
	int c = 9;
	
	float S = sqrt(pow(a,2)+pow(b,2))/(c+1)+(a*b/c)- sqrt(abs(a-b)+pow(c,2));
	
	printf("a:%d",a);
	printf("\nb:%d",b);
	printf("\nc:%d",c);
	printf("\n\tS:%f",S);
	
	return 0;
}
