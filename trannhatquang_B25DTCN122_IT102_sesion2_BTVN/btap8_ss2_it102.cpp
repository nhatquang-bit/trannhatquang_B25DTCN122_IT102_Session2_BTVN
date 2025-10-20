#include <stdio.h>

int main(){
	int number = 12345, a;
	int result = 0;
	a = number % 10;
	number = number / 10;
	result = result * 10 + a;
	a = number % 10;
	number = number / 10;
	result = result * 10 + a;
	a = number % 10;
	number = number / 10;
	result = result * 10 + a;
	a = number % 10;
	number = number / 10;
	result = result * 10 + a;
	a = number % 10;
	number = number / 10;
	result = result * 10 + a;  	
	printf("so dao nguoc la %d",result); 
    
    return 0; 
} 
