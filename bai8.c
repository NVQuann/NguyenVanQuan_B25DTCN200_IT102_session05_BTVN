#include <stdio.h>
int main(){
	int waterUsed;
	printf("Nhap vao khoi luong nuoc da dung: ");
	scanf("%d",&waterUsed);
	double money = 0;
	if(waterUsed<0){
		printf("Nhap vao khoi luong nuoc khong dung!");
	}else{
		if(waterUsed<=10){
			money = waterUsed*6000;
		}else if(waterUsed<=20){
			money = 10*6000 + (waterUsed-10)*7000;
		}else if(waterUsed<=30){
			money = 10*6000 + 10*7000+ (waterUsed-20)*8500;
		}else{
			money = 10*6000 + 10*7000+ 10*8500 + (waterUsed-30)*10000;
		}
		printf("Ban su dung: %d m^3 nuoc, ban phai tra: %.1lf VND",waterUsed,money);
	}
}
