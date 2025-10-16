#include <stdio.h>
#include <math.h>
int main(){
	
	int a = 6;
	int b = 1;
	int c = 4;
	
	float S = (pow(a,2)+sqrt(pow(b,2)+4*a*c))/(2*a) - (pow(b,3)/pow(c,2)) + sqrt(abs(a-b));
	
	printf("a:%d",a);
	printf("\nb:%d",b);
	printf("\nc:%d",c);
	printf("\n\tS:%f",S);
	
	return 0;
}
