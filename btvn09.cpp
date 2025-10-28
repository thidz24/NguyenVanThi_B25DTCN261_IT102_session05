#include <stdio.h>
int main(){
	float salary_coefficient;
	int day,position;
	float allowance,reward=0;
	double salary;

	printf("moi ban nhap he so luong:");
	scanf("%f",&salary_coefficient);
	
	printf("moi ban nhap so ngay di lam:");
	scanf("%d",&day);

	printf("moi ban nhap chuc vu:");
	scanf("%d",&position);
	switch (position){
		case 1:
			allowance=500000;
			break;
		case 2:
			allowance=1000000;
			break;
		case 3:
			allowance=2000000;
			break;
		default :
			printf("chuc vu khong hop le");
			return 1;
	}
	if(day>26){
		reward = (reward-26)*200000;
	}
	salary= day * 160000 * salary_coefficient +allowance+reward;
	printf("luong cua ban la:%f",salary);

	
	
	return 0;
	
	
}
