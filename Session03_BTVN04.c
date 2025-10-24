#include<stdio.h>
#include<math.h>

int main(){
	float a,b,c,sum,average;
	printf("diemToan: ");
	scanf("%f",&a);
	printf("diemVan: ");
	scanf("%f",&b);
	printf("diemAnh: ");
	scanf("%f",&c);
	sum=a+b+c;
	average=sum/3;
	printf("Tong diem: %.2f\n",sum);
	printf("Diem trung binh: %.2f\n",average);
	return 0;
}
