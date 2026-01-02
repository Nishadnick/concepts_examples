#include<stdio.h>

int main()
{

int n = printf("%s: ", "hello");
printf("Foo\n");
printf("%*sBar\n", n, "");
}
