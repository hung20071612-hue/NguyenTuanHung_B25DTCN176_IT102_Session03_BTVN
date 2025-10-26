#include <stdio.h>

int main(){
	int n ;
	printf("nhap so:");
	scanf("%d",&n);
	float A =  (float)1/((n - 1 ) * n) + (float)1/((n + 1 ) * n) + (float)1/((n + 1 ) * (n + 2) );
	printf("A = %.5f",A);
	
	return 0;
}
