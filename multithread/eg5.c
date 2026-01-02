
#include <stdio.h>       /* standard I/O routines                 */
#include <pthread.h>     /* pthread functions and data structures */
#include <stdlib.h>
#include <unistd.h>
/* function to be executed by the new thread */
/*
use this in main and other function

sleep(1);
printf("The TID: \n",tid);

pthread_exit(NULL);		/* terminate the thread */

*/



void* PrintHello(void* data)
{
    int my_data = (int)data;     	/* data received by thread */
    sleep(1);
//    pthread_detach(pthread_self());
    printf("Hello from new thread - got %d\n", my_data);
    //pthread_exit(NULL);			/* terminate the thread */
}

/* like any C program, program's execution begins in main */
int main(int argc, char* argv[])
{
    int        rc;         	/* return value                           */
    pthread_t  thread_id;     	/* thread's ID (just an integer)          */
    int        t         = 11;  /* data passed to the new thread          */
    pthread_t tid;
    tid = pthread_self();
    /* create a new thread that will execute 'PrintHello' */
    rc = pthread_create(&thread_id, NULL, PrintHello, (void*)t);  
	printf("THIS IS rc=%d\n",rc);
    if(rc)			/* could not create thread */
    {
        printf("\n ERROR: return code from pthread_create is %d \n", rc);
        exit(1);
    }
    //sleep(1);
    printf("\n Created new thread (%u) ... \n", thread_id);
    printf("\t New tid    =%u\n", tid);
    pthread_exit(NULL);		/* terminate the thread */
}
