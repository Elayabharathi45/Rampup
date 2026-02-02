#include<stdio.h>
#include<pthread.h>
void* thread(void *p)
{
	printf("thread creation\n");
	pthread_mutex_lock(&thread);
	for(int i=0;i<3;i++)
		printf("%d ",i);
	pthread_mutex_unlock(&thread);
	printf("thread completed\n");
}
int main()
{
	pthread_t t1,t2;
	
	pthread_create(&t1,NULL,thread,0);
	pthread_create(&t1,NULL,thread,0);

	pthread_mutex_init(&t1,NULL);
	pthread_mutex_init(&t2,NULL);

	pthread_join(&t1,NULL);
	pthread_join(&t2,NULL);

	pthread_cancel(&t1);
	pthread_cancel(&t2);
}
