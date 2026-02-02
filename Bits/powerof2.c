#include<stdio.h>
int main()
{
	int num;
	printf("Entet the number: ");
	scanf("%d",&num);
	int ret=num&(num-1);
	if(ret)	puts("Not power of 2\n");
	else	puts("power of 2\n");
}
