//#include<iostream>
//using namespace std;
#include <stdio.h>
#include<string.h>
#include<stdlib.h>
int main()
{
    char *name;
    char new[10];
    //name=new;
    name=(char *)malloc(sizeof(char)*10);
    printf("enter name\n");
    //scanf("%s",name);
    fgets(name,10,stdin);
    printf("==%s",name);
    return 0;
    
}