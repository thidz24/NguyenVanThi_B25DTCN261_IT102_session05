#include <stdio.h>
#include <math.h>
int main(){
	float number, n;
	printf("nhap luong cua ban vao day:");
	scanf("%f",&number);
	if(number<= 5){
		n = number * 5 / 100;
		printf("thue thu nhap phai dong la:%.2f",n);
	}else if(5< number && number <= 10){
		n = number * 10 / 100;
		printf("thue thu nhap phai dong la:%.2f",n);
	}else if(number > 10){
		n = number * 15 / 100;
		printf("thue thu nhap phai dong la:%.2f",n);
	}
	
	
	
	
	return 0;
}
