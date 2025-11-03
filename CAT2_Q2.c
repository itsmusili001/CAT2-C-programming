#include<stdio.h>
int main()
{
	float hours,gross_pay,net_pay,wage,taxes;
	printf("enter hours worked in a week:");
	scanf("%f", &hours);
	printf("enter the hourly wage:");
	scanf("%f", &wage);
	if(hours<=40)
	{
		gross_pay=hours*wage;
	}
	else
	{
		gross_pay=(40*wage)+((hours-40)*wage*1.5);
	}
	if(gross_pay<=600)
	{
		taxes=gross_pay*0.15;
	}
	else
	{
		taxes=(600*0.15)+((gross_pay-600)*0.20);
	}
	net_pay=gross_pay-taxes;
	printf("\ngross_pay:$%.2f", gross_pay);
	printf("\ntaxes:$%.2f", taxes);
	printf("\n net_pay:$%.2f\n", net_pay);
	return 0;
}