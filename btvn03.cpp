#include <stdio.h>
int main(){
	float number;
	printf("moi ban nhap diem tb vao day:");
	scanf("%f",&number);
	if(number>= 8){
		printf("hoc luc gioi");
	}else if(number>= 6.5){
		printf("hoc luc kha");
	}else if(number>= 5){
		printf("hoc luc trung binh");
	}else if(number< 5){
		printf("hoc luc yeu");
	}
	
	
	
	return 0;
}
