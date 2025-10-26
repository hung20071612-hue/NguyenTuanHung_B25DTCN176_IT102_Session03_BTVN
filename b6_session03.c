#include <stdio.h>
int main(){
	float length, height, S;
	printf("do dai canh day: ");
	scanf("%f",&length);
	printf("chieu cao: ");
	scanf("%f",&height);
	S = ((float)1/2) * length * height;
	printf("dien tich tam giac: %.2f",S);
	
	return 0;
}
