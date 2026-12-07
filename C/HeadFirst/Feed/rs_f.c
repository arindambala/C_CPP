#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <errno.h>
// #include <sys/wait.h>

void error(char *msg);

int main(int argc, char* argv[])
{
    char *phrase = argv[1];
    char *vars[] = {"https://feeds.bbci.co.uk/sport/football/rss.xml", NULL};

    FILE *f = fopen("stories.txt", "w");

    if (!f)
        error("\nCan't open! - stories.txt");
    
    pid_t pid = fork();

    if (pid == -1)
        error("\nCan't fork process!");

    if (!pid) {
        if (dup2(fileno(f), 1) == -1)
            error("\nCan't redirect Standard Input(I)....");
        
        if (execle("usr/bin/python3", "usr/bin/python3", "./rs_gossip.py", phrase, NULL, vars) == -1) 
            error("\nCan't run script!");
    }

    int pid_status;

    if (waitpid(pid, &pid_status, 0) == -1) 
        error("\nError waiting for the child process!");

    if (WEXITSTATUS(pid_status))
        puts("Error status - Non-zero");

    return 0;
}

void error(char *msg)
{
    fprintf(stderr, "%s: %s\n", msg, strerror(errno));
    exit(1);
}