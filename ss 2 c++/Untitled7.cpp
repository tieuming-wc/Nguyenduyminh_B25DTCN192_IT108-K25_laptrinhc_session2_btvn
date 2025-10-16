#include <stdio.h>
int main(){
	int number = 54321;
	int hangdonvi = number%10;
	int hangchuc = (number%100)/10;
	int hangtram = (number%1000)/100;
	int hangnghin = (number%10000)/1000;
	int hangchucnghin = number/10000;
	//tính tong 
	int tongcacchuso = hangdonvi + hangchuc + hangtram + hangnghin + hangchucnghin;
	
	printf("number: %d",number);
	printf("\nhang chuc nghin:%d",hangchucnghin);
	printf("\nhang nghin:%d",hangnghin);
	printf("\nhang tram:%d",hangtram);
	printf("\nhang chuc:%d",hangchuc);
	printf("\nhang don vi:%d",hangdonvi);
	printf("\ntong cac chu so:%d",tongcacchuso);
	return 0;
}
