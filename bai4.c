#include <stdio.h>
int main(){
	double incomePerMonth;
	printf("Nhap vao muc thu nhap 1 thang cua ban: ");
	scanf("%lf",&incomePerMonth);
	double tax = 0;
	if(incomePerMonth<=0){
		printf("Ban chua co thu nhap");
	}else{
		if(incomePerMonth<=5000000){
			tax = incomePerMonth*5/100;
		}else if(incomePerMonth<=10000000){
			tax = incomePerMonth*10/100;
		}else{
			tax = incomePerMonth*15/100;
		}
		printf("Ban co thu nhap %.0lf, ban phai dong thue: %.0lf",incomePerMonth,tax);
	}
}
