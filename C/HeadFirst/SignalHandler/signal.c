#include <stdio.h>
#include <stdlib.h>
#include <signal.h>

void diediedie(int sig);
int catch_signal(int sig, void (*handler)(int));

int main()
{
    // if (catch_signal(SIGINT, handle_interrupt) == -1) 
    // {
    //     fprintf(stderr, "\nCan't map the handler.");
    //     exit(2);
    // }

    char name[30];
    printf("\nEnter the name - ");

    fgets(name, 30, stdin);
    printf("\n Hello %s!\n", name);

    return 0;
}

void diediedie(int sig)
{
    printf("\n");
    puts("Goodbye cruel world....!!!\n");
    exit(1);
}

int catch_signal(int sig, void (*handler)(int))
{
    // struct sigaction action;
    
    // action.sa_handler = handler;
    // sigemptyset(&action.sa_mask);

    // action.sa_flags = 0;

    // return sigaction(sig, &action, NULL);
}