//i/p-->23 (0b10111) 
//o/p-->27 (0b11011)
#include<stdio.h>
int main()
{
	int num;
	scanf("%d",&num);
	int b1,b2,i,j;
	scanf("%d",&b1);	//2
	scanf("%d",&b2);	//3
	
	int r1=(num>>b1)&1;
	int r2=(num>>b2)&1;
	if(r1!=r2)
	{
		num=num^(1<<b1);
		num=num^(1<<b2);
	}

	for(int j=11;j>=0;j--)
	printf("%d ",(num>>j)&1);
	printf("\n");
}
