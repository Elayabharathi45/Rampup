#include<stdio.h>
int main()
{
	/*method 1*/
	unsigned int num;
        scanf("%d",&num);
        for(int i=31;i>=0;i--)
                printf("%d ",(num>>i)&1);
        printf("\n");
        unsigned int n=~num;
        for(int i=31;i>=0;i--)
                printf("%d ",(n>>i)&1);
        printf("\n");*/
        
        /*method 2 and 3*/
	unsigned int num;
	scanf("%d",&num);
	for(int i=31;i>=0;i--)
		printf("%d ",(num>>i)&1);
	printf("\n");
	int mask=-1;
	/*
	int mask=0;
	for(int i=0;i<32;i++)
	mask=(mask<<1)|1;
	*/

	unsigned int toggle=num^mask;

	for(int i=31;i>=0;i--)
	printf("%d ",(toggle>>i)&1);
	printf("\n");

}
