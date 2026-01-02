#include <stdio.h>
int main() 
{
    int data[10],size=0;

    printf("Enter elements: ");
    for (int i = 0; i < 5; ++i)
	{
        scanf("%d", data + i);
	}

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