#include <stdio.h>
int main(){
	float water,price;
	printf("moi ban nhap so nuoc vao day");
	scanf("%f",&water);
	if(water <=0){
		printf("so nuoc khong hop le");
		return 0; 
	}else if(water<=10){
		price= water* 6000;
		printf("gia tien nuoc la:%f",price);
	}else if (water<=20){
		price= 10* 6000 + (water -10) * 7000;
		printf("gia tien nuoc la:%f",price);
	}else if (water<=30){
		price= 10 * 6000 + 10 * 7000 + (water - 20) * 8500;
		printf("gia tien nuoc la:%f",price);
	}else{
		price = 10 * 6000 + 10 * 7000 + 10 * 8500 + (water - 30) * 10000;
		printf("gia tien nuoc la:%f",price);
	}
	
	
	
	
	
	return 0;
}
