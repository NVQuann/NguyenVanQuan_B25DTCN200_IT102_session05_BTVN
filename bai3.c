#include <stdio.h>
int main(){
	float diemTB;
	printf("Nhap vao diem trung binh: ");
	scanf("%f",&diemTB);
	if(diemTB<0 || diemTB>10){
		printf("Ban nhap vao diem khong dung");
	}else{
		if(diemTB>=8){
			printf("Hoc luc gioi");
		}else if(diemTB>=6.5){
			printf("Hoc luc kha");
		}else if(diemTB>=5){
			printf("Hoc luc trung binh");
		}else{
			printf("Hoc luc yeu");
		}
	}
}
