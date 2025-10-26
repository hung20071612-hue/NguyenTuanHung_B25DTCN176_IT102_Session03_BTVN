#include <stdio.h>
int main(){
	int  number;
	printf("nhap so nguyen co 4 chu so:");
	scanf("%d",&number);
	int unit1 = number % 10;
    int unit2 = (number / 10) % 10;
    int unit3 = (number / 100) % 10;
    int unit4 = (number / 1000) % 10;
    int unit5 = (number / 10000) % 10, sum;

    sum = unit1 + unit2 + unit3 + unit4 + unit5 ;
	printf("tong chu so trong so nguyen: %d",sum);
	
	return 0;
}
