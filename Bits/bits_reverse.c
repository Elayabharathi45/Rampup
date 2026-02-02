#include<stdio.h>
int main()
{
	unsigned int num=10;
	unsigned int rev=0;
	int i;
	for(i=31;i>=0;i--)
		printf("%d ",(num>>i)&1);

	for(i=0;i<32;i++)
	{
		rev=rev<<1;
		if(num&1)	rev=rev^1;	
		//rev=rev|(num&1);
		num=num>>1;
	}
	printf("\n");
	
	printf("%d \n",num);
	printf("%d \n",rev);

	for(i=31;i>=0;i--)
                printf("%d ",(rev>>i)&1);

	printf("\n");
}
/*
#include<stdio.h>
int main()
{
    unsigned int n=10; 
    unsigned int rev=0;
    for(int i=0;i<32;i++)
    {
        rev=rev<<1;
        rev=rev|(n&1);
        n=n>>1;
    }
    printf("%d",rev);
}*/
