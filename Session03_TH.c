#include<stdio.h>
#include<math.h>

int main(){
	int a,b;
	float S;
	printf("Nhap a>0: ");
	scanf("%d",&a);
	printf("Nhap b>0: ");
	scanf("%d",&b);
	S=((sqrt(a*a+b*b))/(a+b))+((sqrt(a)+sqrt(b))/(a*b));
	printf("Gia tri bieu thuc: %.2f",S);
	return 0;
}
