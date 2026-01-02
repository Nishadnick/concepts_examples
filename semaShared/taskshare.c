long long int count1 = 0, count2 = 0;
void vTask1( void *pvParameters )
{
    volatile uint32_t ul;
    /* As per most tasks, this task is implemented in an infinite loop. */
    for( ;; )
    {
        char buff[100];
        long long int c1 = count1, c2 = count2;
        long long int diff = c1 - c2;
        sprintf(buff,"T1=%lld T2=%lld\n", c1, c2, diff);
        vPrintString(buff);
  
        /* Delay for a period. */
        for( ul = 0; ul < mainDELAY_LOOP_COUNT; ul++ )
        {
            /* This loop is just a very crude delay implementation.  There is
            nothing to do in here.  Later exercises will replace this crude
            loop with a proper delay/sleep function. */
        }
    }
}
 
void vTask2( void *pvParameters )
{
    for( ;; )
    {
        count1++;
    }
}
  
void vTask3(void* pvParameters)
{
    for (;; )
    {
        count2++;
    }
}
