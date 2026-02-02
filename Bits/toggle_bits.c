#include<stdio.h>
int main()
{
	int num;
	printf("Enter the num: \n");
	scanf("%d",&num);
	int b1,b2;
	printf("Enter bit positions: \n");
	scanf("%d",&b1);
	scanf("%d",&b2);
	int mask=0;
	for(int i=b1;i<=b2;i++)
	{
		mask=mask|(1<<i);
	}
	num=num^mask;

	//printf("%d\n",num);
	for(int j=31;j>=0;j--)
		printf("%d ",(num>>j)&1);
}

