#include <stdio.h>
#include <string.h>
int main(){
	int electrisityConsumption; //So dien tieu thu
	int consumerType; // Loai ho tieu dung
	double electrisityMoney; //Tien dien
	
	printf("Nhap vao so dien tieu thu: ");
	scanf("%d",&electrisityConsumption);
	
	printf("Nhap vao loai ho tieu dung: ");
	scanf("%d",&consumerType);
	
	if(electrisityConsumption<0 || consumerType<1 || consumerType>3){
		printf("Co loi: Ban da nhap sai du lieu");
	}else{
		if(electrisityConsumption<=50){
			electrisityMoney = electrisityConsumption*1500;
		}else if(electrisityConsumption<=100){
			electrisityMoney = 50*1500 + (electrisityConsumption-50)*2000;
		}else if(electrisityConsumption<=200){
			electrisityMoney = 50*1500 + 50*2000 + (electrisityConsumption-100)*2500;
		}else{
			electrisityMoney = 50*1500 + 50*2000 + 100*2500 + (electrisityConsumption-200)*3000;
		}
		double surcharge; //Phu phi
		char surchargeText[20];
		switch(consumerType){
			case 1:
				surcharge = electrisityMoney*5/100;
				strcpy(surchargeText,"Ho gia dinh");
				break;
			case 2:
				surcharge = electrisityMoney*10/100;
				strcpy(surchargeText,"Ho kinh doanh");
				break;
			case 3:
				surcharge = electrisityMoney*8/100;
				strcpy(surchargeText,"Ho san xuat");
				break;
		}
		
		electrisityMoney = electrisityMoney;
		
		
		printf("%d kwh, %s (%d) => Tien dien = %.0lf (VND)",electrisityConsumption, surchargeText, consumerType, electrisityMoney);
	}
}
