#include <REGX52.H>
#include <intrins.h>
unsigned char NixieTable[]={0X3F,0X06,0X5B,0X4F,0X66,0X6D,
0X7D,0X07,0X7F,0X6F,0X80};
void Delay(unsigned int xms	)		
{
	unsigned char i, j;
	while(xms--)
	{
		_nop_();
		_nop_();
		_nop_();
		i = 11;
		j = 190;
		do
		{
			while (--j);
		} while (--i);
	}
}
	

void Nixie(unsigned char Location,unsigned char Number)
{
	
	switch(Location)
	{
		case 1:
			P2_4=1;P2_3=1;P2_2=1;
		break;
		case 2:
			P2_4=1;P2_3=1;P2_2=0;
		break;
		case 3:
			P2_4=1;P2_3=0;P2_2=1;
		break;
		case 4:
			P2_4=1;P2_3=0;P2_2=0;
		break;
		case 5:
			P2_4=0;P2_3=1;P2_2=1;
		break;
		case 6:
			P2_4=0;P2_3=1;P2_2=0;
		break;
		case 7:
			P2_4=0;P2_3=0;P2_2=1;
		break;
		case 8:
			P2_4=0;P2_3=0;P2_2=0;
		break;
	}
	P0=NixieTable[Number];
	Delay(0);
	P0=0x00;
}
	
void main()
{
	while(1)
	{
	Nixie(1,5);
			
	Nixie(2,2);
		
	Nixie(3,0);
	
	Nixie(4,10);
			
	Nixie(5,1);
			
	Nixie(6,3);
		
	Nixie(7,1);
	
	Nixie(8,4);
	
	}
	
}
	