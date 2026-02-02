#include<stdio.h>
int main()
{
	int num;
	printf("Enter num\n");
	scanf("%d",&num);
	int b1,b2;
	printf("Enter two bits\n");
	scanf("%d",&b1);
	scanf("%d",&b2);
	
	while(num)
	{
		int t1=num&(1<<b1);
		int t2=num&(1<<b2);
		if(t1!=t2)
		{
			num=num^(1<<b1);
			num=num^(1<<b2);
		}
		printf("%d\n",num);
		return 0;
	}
}

