#include<stdio.h>
#include<math.h>

int main(){
	int a,b;
	float S;
	printf("Nhap a>0: ");
	scanf("%d",&a);
	printf("Nhap b>0: ");
	scanf("%d",&b);
	S=(sqrt(a+sqrt(b+1)))+(sqrt(b+sqrt(a*a+b*b)));
	printf("Gia tri bieu thuc: %.2f",S);
	return 0;
}
