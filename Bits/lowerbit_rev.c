//Input-->0x000000D2  → 11010010b
//Output-->0x0000004B  → 01001011b--->75
#include<stdio.h>
int main()
{
	int num=0x000000D2;
	printf("%x\n",num);
	//printf("%d\n",num);
	int rev=0;
	for(int i=0;i<8;i++)
	{
		rev=rev<<1;
		rev=rev|(num&1);
		num=num>>1;
	}
	num=num|rev;
	printf("%x\n",num);
	//for(int j=31;j<=0;j--)
	//printf("%d ",(num>>j)&1);
}
