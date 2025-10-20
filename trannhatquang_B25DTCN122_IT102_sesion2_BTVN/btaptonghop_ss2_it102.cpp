#include<stdio.h>
#include <math.h>
 int main(){
 	int a = 4, b = 3, c = 2; 
	float S =  ((pow(a,2) +	sqrt(pow(b,2)+4*a*c))/2*a) - (pow(b,3)/(pow(c,2)))  + sqrt(fabs(a - b));
	 printf("gia tri cua S la %f",S);
	 return 0; 
 	
 } 
