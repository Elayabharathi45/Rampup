#include<stdio.h>
int main()
{
	unsigned int num=1;
	char *val=(char*)&num;
	if(*val==1)
		printf("little end\n");
	else
		printf("big endian\n");

}
/*
#include <stdio.h>
#include <stdint.h> //uint32_t, uint8_t
int main() 
{
    union{
        uint32_t i;    //integer
        uint8_t c[4];  //array of 4 bytes(assuming 32-bit int)
    }un;
    
    un.i = 1;

    if(un.c[3] == 0) 
        printf("Big-endian\n");
    else 
        printf("Little-endian\n");
}
*/
