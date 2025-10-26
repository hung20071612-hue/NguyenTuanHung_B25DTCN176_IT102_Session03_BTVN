#include <stdio.h>
#include <math.h>
int main(){
	int a,b;
	printf("nhap so nguyen a:");
	scanf("%d",&a);
	printf("nhap so nguyen b:");
	scanf("%d",&b);
	float S;
	S = ((float)sqrt(pow(a,2) + pow(b,2))) / (a + b) + ((float)(sqrt(a) + sqrt(b))/(a*b));
	printf("S = %.2f",S);
    return 0;
}

