#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>  //Header file for sleep(). man 3 sleep for details.
#include <pthread.h>
  
// A normal C function that is executed as a thread 
// when its name is specified in pthread_create()
void *myThreadFun(void *vargp)
{
    sleep(3);
    printf("Printing GeeksQuiz from Thread \n");
    printf("From the function, the thread id = %ld\n", pthread_self());
    pthread_exit(NULL);    
return NULL;
}
   
int main()
{
    pthread_t thread_id;
    int val=5;
    printf("Before Thread\n");
    pthread_create(&thread_id, NULL, myThreadFun, NULL);
    printf("thread ID 1 : %ld\n",thread_id);
    val=pthread_join(thread_id, NULL); 
    printf("After Thread\n");
    printf("thread ID 2 : %ld\n",thread_id);
    printf("Value of val=%d\n",val); 
    exit(0);
}

