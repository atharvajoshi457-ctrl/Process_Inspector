#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>

int main()
{
    printf("Shell Used : %s\n",getenv("SHELL"));
    printf("Home Directory : %s\n",getenv("HOME"));


    return 0;
}