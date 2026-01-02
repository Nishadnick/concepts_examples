#include <stdio.h>
#include <stdlib.h>
//#include <time.h>
#include <unistd.h>

#include <signal.h>
 
/* Signal Handler for SIGINT */
void sigintHandler(int sig_num)
{
   
//signal(SIGINT, sigintHandler);
    printf("\n Cannot be terminated using Ctrl+C \n");
    fflush(stdout);
	exit(0);
}
 
int main ()
{
    
    signal(SIGINT, sigintHandler);
 
    /* Infinite loop */
    while(1)
    {     
		printf("Go..\n");
		sleep(1);
    }
    return 0;
}