#include <stdio.h>
int main(){
	float a,b,x;
	printf("nhap vao hai so thuc:");
	scanf("%f,%f",&a,&b);
	if(a==0 && b==0){
		printf("phuong trinh co vo so nghiem");
	}else if(a==0 && b!=0){
		printf("phuong trinh vo nghiem");
	}else if(a!=0){
		x= -b / a;
		printf("phuong trinh co nghiem duy nhat: %f",x);
	}
	
	
	
	
	
	return 0;
}
