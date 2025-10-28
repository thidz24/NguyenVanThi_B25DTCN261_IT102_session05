#include <stdio.h>
int main(){
	float electricity_consumption;
	int family_type;
	float consumption_level=0, surcharge=0,total=0;
	
	printf("moi ban nhap so dien tieu thu:");
	scanf("%f",&electricity_consumption);
	
	printf("nhap loai ho gia dinh:");
	scanf("%d",&family_type);
	
	if(electricity_consumption<= 50){
		consumption_level= electricity_consumption * 1500;
		
	}else if(electricity_consumption<= 100){
		consumption_level= 50 * 1500 + (electricity_consumption - 50) * 2000;
		
	}else if(electricity_consumption<= 200){
		consumption_level= 50 * 1500 + 50 * 2000 + (electricity_consumption - 100) * 2500;
		
	}else{
		consumption_level= 50 * 1500 + 50 * 2000 + 100 * 2500 + (electricity_consumption - 200) * 3000;
    }
	
	
	switch (family_type){
		case 1:
			surcharge= consumption_level * 0.05;
			break;
			
		case 2:
			surcharge= consumption_level * 0.10;
			break;
			
		case 3:
			surcharge= consumption_level * 0.08;
			break;
			
		default:
			printf("loai ho khong hop le");
			return 1;
		}
	
	total=	consumption_level + surcharge;
	printf("tong tien diem phai tra la:%.f ",total);
		

	return 0;
}
