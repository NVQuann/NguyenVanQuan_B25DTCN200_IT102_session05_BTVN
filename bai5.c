#include <stdio.h>
int main(){
	int age;
	printf("Nhap vao tuoi cua ban: ");
	scanf("%d",&age);
	
	if(age<0 || age>125){
		printf("Loi! - Ban nhap vao tuoi khong dung");
	}else{
		int ticket;
		if(age<6){
			ticket = 0;
		}else if(age<=18){
			ticket = 20000*50/100;
		}else if(age<=60){
			ticket = 20000;
		}else{
			ticket = 20000*70/100;
		}
		
		printf("Ban %d tuoi - Ve la: %d VND",age,ticket);
	}
}
