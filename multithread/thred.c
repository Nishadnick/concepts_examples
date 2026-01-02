#include <stdlib.h>
#include <stdio.h>       /* standard I/O routines                 */
#include <pthread.h>     /* pthread functions and data structures */

/* function to be executed by the new thread */
void * PrintHello(void * data)
{
   int my_data =*((int*)(data));     	/* data received by thread */

	printf("\nfunc 1 thread (%ld) ... \n", pthread_self());

    pthread_detach(pthread_self());
    printf("\n func after detach thread (%ld) ... \n", pthread_self());

	printf("\nHello from new thread=> got %d \n",my_data);
    pthread_exit(NULL);			/* terminate the thread */
}

/* like any C program, program's execution begins in main */
int main(int argc, char* argv[])
{
    int        rc;         	/* return value                           */
    pthread_t  thread_id;     	/* thread's ID (just an integer)          */
    int        t         = 11;  /* data passed to the new thread          */
    printf("\n main thread (%ld) ... \n", pthread_self());

    /* create a new thread that will execute 'PrintHello' */
    rc = pthread_create(&thread_id, NULL, PrintHello, &t);
    if(rc)			/* could not create thread */
    {
        printf("\n ERROR: return code from pthread_create is %d \n", rc);
        exit(1);
    }
    printf("\n Created new thread (%ld) ... \n", thread_id);
	printf("\n in main after pthread thread (%ld) ... \n", 
pthread_self());

    pthread_exit(NULL);		/* terminate the thread */
}
