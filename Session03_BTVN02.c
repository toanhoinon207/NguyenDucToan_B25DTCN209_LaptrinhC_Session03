#include<stdio.h>

int main(){
	float C,F;
	printf("Do Celsius: ");
	scanf("%f",&C);
	F=C*9/5+32;
	printf("Do Fahrenheit %.2f: ",F);
	return 0;
}
