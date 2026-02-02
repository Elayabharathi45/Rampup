#include<stdio.h>
int main()
{
	int num,c=0;
	scanf("%d",&num);
	while(num)
	{
		c=c+(num&1);
		num>>=1;
	}
	printf("No of set bits: %d\n",c);
}
