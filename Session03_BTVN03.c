#include<stdio.h>
#include<math.h>

int main(){
	float R,C,S;
	printf("Ban kinh: ");
	scanf("%f",&R);
	C=2*M_PI*R;
	S=M_PI*pow(R,2);
	printf("Chu vi hinh tron la: %.2f\n",C);
	printf("Dien tich hinh tron la: %.2f\n",S);
	return 0;
}
