#include<stdio.h>
#include<string.h>
int main()
{
	char str[]="abdjk";
	char ch;
	int i,j,len=strlen(str);
	for(i=0;i<len;i++)
	{		
		if(str[i+1]==str[i]+1) 		//b(57)==a(56)+1=57
			printf("%c %c\n",str[i],str[i+1]);

		
	}
}
