//Find the next higher number with same number of set bits
//i/p= 0b10110 -->22
//o/p= 0b11001 -->25
/* 
#include<stdio.h>
int main()
{
	int num,c=0;
	scanf("%d",&num);
	int n=num;
	for(int i=0;i<5;i++)
	{	
		int c=0;
		while(n)
		{
			if(n&1)
			c++;
			n=n>>1;
		}
		if(c==3)
		{	
			printf("%d\n",num);	
		}
		num++;
		n=num;
	}
}
*/
#include <stdio.h>
int main()
{
    int num;
    scanf("%d", &num);
    int count = 0;

    int x = num;
    while(x) {
        if(x & 1) 
        count++;
        x >>= 1;
    }
    int next = num + 1;
    while (1) 
    {
        int c = 0;
        int t = next;
        while(t) 
        {
            if(t & 1) 
            c++;
            t >>= 1;
        }
        if (c == count) {
            printf("%d\n", next);
            break;
        }
        next++;
    }
}

