#include<stdio.h>
#include <math.h>

int main(){
	int a,b,c;
	a = 4;
	b = 3;
	c = 2; 
	int d = pow(a, 3) + pow(b, 2) + c*2 + sqrt(a + b - c); 
	printf("gia tri cua bieu thuc A la %d",d);
	return 0; 
}
