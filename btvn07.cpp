#include <stdio.h>
int main(){
	char word,ketqua;
	printf("moi ban nhap ki tu vao day: ");
	scanf("%c",&word);
	if((word>='a') && (word<='z')){
		ketqua=word-32;

		printf("chu cai tuong ung la %c",ketqua);
	}else if((word>='A') && (word<='Z')){
        ketqua=word-32;
		printf("chu cai tuong ung la %c",ketqua);
	}else{
		printf("khong phai chu cai");
	}
	
	
	
	
	
	return 0;
}
