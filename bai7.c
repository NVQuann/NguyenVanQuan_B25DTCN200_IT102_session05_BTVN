#include <stdio.h>
int main(){
	char character;
	printf("Nhap vao 1 ki tu bat ki: ");
	character = getchar();
	if(character>=65 && character<=90){
		printf("Ki tu %c, viet o chu thuong: %c",character, character+32);
	}else if(character>=97 && character<=122){
		printf("Ki tu %c, viet o chu hoa: %c",character, character-32);
	}else{
		printf("Khong phai chu cai");
	}
}
