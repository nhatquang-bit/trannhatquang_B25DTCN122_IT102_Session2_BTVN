#include<stdio.h>

int main(){
	int number = 12345, tong,a;
	tong = number % 10;
	a=a+tong; 
    number = number / 10; 
	tong = number % 10;
	a=a+tong; 
    number = number / 10;
	tong = number % 10;
	a=a+tong; 
    number = number / 10;
	tong = number % 10;
	a=a+tong; 
    number = number / 10;
	tong = number % 10;
	a=a+tong; 
    number = number / 10;
	printf("tong cua 2 so la %d",a);
	return 0;
}
