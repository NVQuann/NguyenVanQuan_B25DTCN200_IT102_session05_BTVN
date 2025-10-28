#include <stdio.h>
int main(){
	float rateSalary;
	int worksOfMonth;
	int position;
	printf("Nhap he so luong: ");
	scanf("%f",&rateSalary);
	printf("Nhap vao so ngay cong: ");
	scanf("%d",&worksOfMonth);
	printf("Nhap vao vi tri cong viec: ");
	scanf("%d",&position);
	if(rateSalary<0 || worksOfMonth<0 || worksOfMonth>31 || position<1 || position>3){
		printf("Ban da nhap sai du lieu");
	}else{
		double salary = 0; // Luong
		double bonus = 0;  // Thuong
		double responsibilityAllowance = 0; // Phu cap trach nhiem
		
		switch(position){
			case 1:
				responsibilityAllowance = 500000;
				break;
			case 2:
				responsibilityAllowance = 1000000;
				break;
			case 3:
				responsibilityAllowance = 2000000;
		}
		
		bonus = (worksOfMonth-26)*200000;
		
		salary = worksOfMonth*160000*rateSalary + responsibilityAllowance + bonus;
		printf("Ban co he so luong :%.1f, lam trong %d ngay, chuc vu: %d, ban nhan duoc luong: %.1lf",rateSalary,worksOfMonth,position,salary);
	}
	
	
}
