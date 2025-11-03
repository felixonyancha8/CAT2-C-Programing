/*
NAME: Felix Onyancha Moinde
REG NO:PA106/G/28821/25
DESCRIPTION: A C-program that calculates the net pay of an employee
*/

#include <stdio.h>

int main()
{
	float hours_worked, hourly_wage;
	float taxes, net_pay, gross_pay;
	
	//prompt the user to enter the hours worked in a week
	printf("Enter hours worked in a week: ");
	scanf("%f", &hours_worked);	
	//prompt the user to enter the hourly wage
	printf("Enter your hourly wage: ");
	scanf("%f", &hourly_wage);
	
	//declare the normal time as 40hrs in a week
	if(hours_worked <= 40){//calculate the overtime
		gross_pay = hours_worked * hourly_wage;
	}else//no overtime
	{
		gross_pay = (40 * hourly_wage) +((hours_worked - 40) * hourly_wage * 1.5);
	}
	
	
	//calculate the tax
	if(gross_pay <= 600){
		taxes = gross_pay * 0.15;
	}else
	{
		taxes = (600 * 0.15) + ((gross_pay - 600) * 0.20);
	}
	
	//calculate the net pay
	net_pay = gross_pay - taxes;
	
	printf("\nGross Pay is Ksh. %.2f", gross_pay);
	printf("\nTaxes = Ksh %.2f", taxes);
	printf("\nNet pay = Ksh %.2f", net_pay);

	return 0;
}