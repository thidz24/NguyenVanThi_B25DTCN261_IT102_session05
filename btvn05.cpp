#include <stdio.h>
#include <math.h>
int main(){
	int number, n;
	printf("nhap tuoi cua ban vao day:");
	scanf("%d",&number);
	if(number< 6 && number >0){
		printf("gia ve mien phi",n);
	}else if(6<= number && number <= 18){
		n =  20000 / 2;
		printf("gia ve la:%d",n);
	}else if(19 <= number && number <= 60 ){
		n = 20000;
		printf("gia ve la:%d",n);
	}else if(number > 60){
		n = 20000 * 7 /100;
		printf("gia ve la:%d",n);
	}else `{
		printf("tuoi khong hop le ");
	}

	
	
	
	
	return 0;
}
