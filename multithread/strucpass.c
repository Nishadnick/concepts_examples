#include<stdio.h>
#include<stdlib.h>
#include<pthread.h>

struct emp
{
	int num;
	char what[10];

};

void * t_func(void* geto)
{
	printf("this is the name=%s\n",((struct emp*)geto)->what);
	printf("This is what age=%d\n",((struct emp*)geto)->num);
	return 0;
}

int main()
{
	pthread_t tid;
	char *str="myopia";
	struct emp donny;
	printf("enter name\n");
	scanf("%s",donny.what);
	printf("enter age\n");
	scanf("%d",&donny.num);
	pthread_create(&tid,NULL,t_func,&donny);
	pthread_join(tid,NULL);
	return 0;
}
