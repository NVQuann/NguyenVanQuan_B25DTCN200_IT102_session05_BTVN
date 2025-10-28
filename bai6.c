#include <stdio.h>
int main(){
	float a,b;
	printf("Nhap so thuc a: ");
	scanf("%f",&a);
	printf("Nhap so thuc b: ");
	scanf("%f",&b);
	char mathOperator;
	fflush(stdin);
	printf("Nhap vao toan tu: ");
	scanf("%c",&mathOperator);
	switch(mathOperator){
		case '+':
			printf("Tong: %.1f + %.1f = %.1f",a,b,a+b);
			break;
		case '-':
			printf("Hieu: %.1f - %.1f = %.1f",a,b,a-b);
			break;
		case '*':
			printf("Tich: %.1f * %.1f = %.1f",a,b,a*b);
			break;
		case '/':
			if(b==0){
				printf("Loi: Khong the chia cho 0");
			}else{
				printf("Thuong: %.1f / %.1f = %.1f",a,b,a/b);
			}
			
			break;
		default:
			printf("Loi: Toan tu khong hop le");
	}
}
