#include <stdio.h>

int main(){
	float celsius;
	printf("chuyen nhiet do c :");
	scanf("%f",&celsius);
	float fahrenheit = celsius * 9/5 + 32;
	printf("nhiet do f: %.2f\n",fahrenheit);
	return 0;
}
