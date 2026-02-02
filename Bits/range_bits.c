#include<stdio.h>
int main()
{
	int num;
	scanf("%d",&num);	//10
	int b1,b2;
	scanf("%d",&b1);	//3
	scanf("%d",&b2);	//5
	/*
	int rev=0;
	for(int i=b1;i<=b2;i++)	
	{
		rev=rev<<i;	//0<<3, 
		rev=(num<<i)|1; //rev=1000, 
	}
	num=num|(rev<<b1);
	for(int i=31;i>=0;i--)
		printf("%d ",(num>>i)&1);
	*/
	
	int mask=0;
	for(int i=b1;i<=b2;i++)
	mask=mask|(1<<i);
	
	num=num|mask;
	
	for(int i=31;i>=0;i--)
		printf("%d ",(num>>i)&1);
}
