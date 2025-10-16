#include <stdio.h>
#include <math.h>
int main(){
	int a = 3;
	int b = 4;
	int c = 7;
	
	float A = pow(a,3)+ pow(b,2)+ 2*c + sqrt(a+b+c);
	
	printf("a:%d",a);
	printf("\nb:%d",b);
	printf("\nc:%d",c);
	printf("\n\tA:%f",A);
	
	return 0;
}
