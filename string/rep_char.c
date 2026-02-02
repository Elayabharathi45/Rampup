#include<stdio.h>
#include<string.h>
int main()
{
	char str[]="helloworld";
	int i,j,len=strlen(str);
	int visit[len];
	for(i=0;i<len;i++)
	{
		if(visit[i]==1)
			continue;
		int c=1;
		for(j=i+1;j<len;j++)
		{
			if(str[i]==str[j])
			{
				c++;
				visit[j]=1;
			}
		}
		if(c==1)
		printf("%c ",str[i]);
	}
}
