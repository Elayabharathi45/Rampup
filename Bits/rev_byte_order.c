//Input : 0x12345678 - big endien
//Output: 0x78563412 - little endien
#include<stdio.h>
int main()
{
	int num=0x12345678;
	int rev;
	//rev=((num>>24) & 0x000000FF) | ((num>>8) & 0x0000FF00) | ((num<<8) & 0x00FF0000) | ((num<<24) & 0xFF000000);
	rev = ((num>>24) & 0x000000FF);
	rev|= ((num>>8) & 0x0000FF00);
	rev|= ((num<<8) & 0x00FF0000);
	rev|= ((num<<24) & 0xFF000000);
	printf("%x\n",rev);
}
