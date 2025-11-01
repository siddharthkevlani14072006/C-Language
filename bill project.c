#include<stdio.h>
int main ()
{
	int unit;
	float amount=0;
	printf("enter the units");
	scanf("%d",&unit);
	
		if (unit<= 100 )
	{
		amount=unit*2;
	}
	else if(unit >100 )
	{
		amount=(100*2)+(unit-100)*4;
	}
	else if(unit<=300)
	{
		amount=(100*2)+(100*4)+(unit-200)*6;
	}
	else
	{
		amount=(100*2)+(100*4)+(100*6)
		+(unit-300)*8;
	}
	printf("total bill amount %f",amount);
	return(0);
	
}
