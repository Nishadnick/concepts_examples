#include <stdio.h>
int main() {
    int data[5]={1,2,3,4,5,6,7,8,9,10};
    int size=0;

   
    printf("my elements: \n");
    for (int i = 0; i < 5; ++i)
	{
        printf("array element %d=%d\n",i+1, *(data + i));
	}
    size=sizeof(data);///sizeof(data[1]);



printf("\nsize=%d",size);
for (int i = 0; i < 10; ++i)
	{
        printf("array element %d=%d\n",i+1, *(data + i));
	}
    return 0;
}