#include <stdio.h>
 int main(){
 	float grade_math, grade_english, grade_literature, final_grade, average_grade ;
 	printf("diem toan:");
 	scanf("%f",&grade_math);
 	printf("diem anh:");
 	scanf("%f",&grade_english);
 	printf("diem van:");
 	scanf("%f",&grade_literature);
 	final_grade = grade_math + grade_english + grade_literature ;
 	average_grade = final_grade/3 ;
 	printf("tong diem 3 mon: %.2f\n",final_grade );
 	printf("diem trung binh 3 mon: %.2f",average_grade);
 	return 0;
 	
 	
 	
 	
 	
 }
