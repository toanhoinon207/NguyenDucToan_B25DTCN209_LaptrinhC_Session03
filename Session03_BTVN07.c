#include <stdio.h>

int main(){
    int n,a,b,c,d,S;
    printf("So nguyen co 4 chu so: ");
    scanf("%d",&n);
    a=n%10;     
    b=(n/10)%10;
    c=(n/100)%10;
    d=n/1000;
    S=a+b+c+d;
    printf("Tong cac chu so la: %d",S);
    return 0;
}

