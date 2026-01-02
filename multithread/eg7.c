#include <stdio.h>       /* standard I/O routines                 */
#include <pthread.h>     /* pthread functions and data structures */
#include <stdlib.h>
#include <unistd.h>

int in=0;
void* PrintHello(void* data)
{
	sleep(1);
	pthread_t thr_id=(pthread_t)data;
	printf("Print function This is the thread =%lu from this threadID= %lu in this %d iteration \n",pthread_self(),thr_id,in);
	//pthread_join(thr_id, NULL);  	//don't need
	pthread_exit(NULL);
}
int main(int argc, char *argv[])
{
	int rc;
	int num;
	pthread_t main_thread;
	pthread_t tid[10];
	printf("Enter no. of threads to create\n");
	scanf("%d",&num);
	
	for( in=0;in<num;in++)
	{
		rc=pthread_create(&tid[in],NULL,PrintHello, (void *)pthread_self());
		printf("Main Function thread = %lu created this other thread=%lu\n",pthread_self(),tid[in]);
		if(in%3==0)
		{
			sleep(1);
		}
	}
	pthread_join(pthread_self(), NULL);
	pthread_exit(NULL);
}


