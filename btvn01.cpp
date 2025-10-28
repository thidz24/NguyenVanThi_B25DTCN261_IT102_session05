#include <stdio.h>
int main(){
	int a,b;
	printf("nhap hai so nguyen vao day:");
	scanf("%d,%d",&a,&b);
	if(a>b){
		printf("so lon hon la:%d",a);
	}else if(b>a){
		printf("so lon hon la:%d",b);
	}else if(a=b){
		printf("hai so bang nhau");
	}
	
	
	
	
	
	
	return 0;
}
