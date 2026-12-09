#include <stdio.h>
#include <stdlib.h>
#include <signal.h>

void diediedie(int sig);
int catch_signal(int sig, void (*handler)(int));

int main()
{
    return 0;
}

void diediedie(int sig)
{
    printf("\n");
    puts("Goodbye cruel world....!!!\n");
    exit(1);
}