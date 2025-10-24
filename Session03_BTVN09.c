#include<stdio.h>
#include<math.h>

int main(){
	int n;
	float S;
	printf("Nhap n>0: ");
	scanf("%d",&n);
	S=(1/((float)(n-1)*n))+(1/(float)((n+1)*n))+(1/((float)(n+1)*(n+2)));
	printf("Gia tri bieu thuc: %.5f",S);
	return 0;
}
