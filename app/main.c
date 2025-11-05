#include<reg51.h>
#include<set_clr.h>

void delay()
{
	int i;
	for(i = 0;i <= 10000;i++); //5000 times * 11.0592 micro secs
	
}


int main()
{
	while(1)
	{
		int i;
		for(i =0;i<=7;i++)
		{
			set_bit(P2,i);
			delay();
			clr_bit(P2,i);
			delay();
		}
	}
			
}


/*void main()
{
	while(1)
	{
		set_bit(P2,BIT5);
		delay();
		clr_bit(P2,BIT5);
		delay();
	}
	
}*/
	
