#include<stdio.h>
#include<stdlib.h>
#include<pthread.h>


void * t_func(void* geto)
{
	printf("this is the string=%s\n",(char *)geto);
	return 0;
}

int main()
{
	pthread_t tid;
	char *str="myopia";
	pthread_create(&tid,NULL,t_func,str);
	pthread_join(tid,NULL);
	return 0;
}
