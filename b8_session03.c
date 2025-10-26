#include <stdio.h>
int main(){

int number ;
    printf("nhap so nguyen co 4 chu so:");
    scanf("%d",&number);
    int unit1 = number % 10,           
    unit2 = (number % 100) / 10,   
    unit3 = (number % 1000) / 100, 
    unit4 = (number % 10000) / 1000,
    result = unit1 * 1000 + unit2 * 100 + 
	unit3 * 10 + unit4;
	printf("so dao nguoc la: %d",result);
	return 0;
}
