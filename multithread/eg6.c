#include <stdio.h>       /* standard I/O routines                 */
#include <pthread.h>     /* pthread functions and data structures */
#include <stdlib.h>
#include <unistd.h>
void* PrintHello(void* data)
{
    pthread_t tid = (pthread_t)data;    /* data received by thread */
    printf("this is thread\n");
    pthread_detach(pthread_self());
    //pthread_join(tid, NULL);            /* wait for thread tid     */	//this will pause the running status of the thread we provided in this 										//function, till the current running thread is finished.
    	
    										//use pthread_detach() to release a thread whose working 
    										//is not related to the others's process and hence is not 
    										//in sync with other threads. remove or detach it 
    										//so we may use its resources again.
    printf("Hello from new thread %lu - got %lu\n", pthread_self(), data);
    pthread_exit(NULL);	                /* terminate the current thread and doesn't affect the threads that were made from this thread 								previously   */
    						/* in this case, the main thread from main function only gets terminated*/
    					       /* This works in the similar way of calling the return() statement	*/
}
/* like any C program, program's execution begins in main */
int main(int argc, char* argv[])
/* main function automatically starts the 1st thread. A call to the return() routine from 
the main() function implicitly invokes the exit() system call and the entire process terminates.
But when pthread_exit() is called in main then only main thread is terminated, other threads are not affected.

Therefore, variables of type pthread_t can't portably be compared using the C equality operator (==); use pthread_equal(3) instead. 
Thread IDs are guaranteed to be unique only within a process. A thread ID may be reused after a terminated thread has been joined, or a detached thread has terminated.
The thread ID returned by pthread_self() is not the same thing as the kernel thread ID returned by a call to gettid(2).*/
{
    int        rc;         	       /* return value                  */
    pthread_t  thread_id;     	       /* thread's ID (just an integer) */
    int        tid;
    tid = pthread_self();
    rc = pthread_create(&thread_id, NULL, PrintHello, (void*)tid);  
    if(rc)                             /* could not create thread */
    {
        printf("\n ERROR: return code from pthread_create is %d \n", rc);
        exit(1);
    }
    sleep(1);
    printf("\n Created new thread (%lu) ... \n", thread_id);
    printf("\n self thread (%lu) ... \n", pthread_self());
    printf("\n and tid thread in int (%lu) ... \n", tid);
    pthread_exit(NULL);		
}

