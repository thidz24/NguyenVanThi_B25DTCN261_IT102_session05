#include <stdio.h>
int main(){
		float a,b;
	char op;
	printf("moi ban nhap vao so a:");
	scanf("%f,",&a);
	printf("moi ban nhap vao so b:");
	scanf("%f",&b);
	printf("moi ban nhap phep tinh(+,-,*,/):");
	scanf("%s",&op);
	switch (op){
			case '+':
			printf("ket qua : %.2f",a+b);
			break;
		case '-':
			printf("ket qua : %.2f",a-b);
			break;
		case '*':
			printf("ket qua : %.2f",a*b);
			break;
		case '/':
			if(b==0){
				printf("loi khong the chia cho 0");
			}else{
				printf("ket qua : %.2f",a/b);
            break;
        default:
        	printf("toan tu khong hop le");
        	break;
			}
	}
		return 0;
	
	
	
	
}



	

