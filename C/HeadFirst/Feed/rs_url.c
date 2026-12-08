#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <errno.h>

void open_url(char *url);
void error(char *msg);

int main(int argc, char *argv[])
{
    char *phrase = argv[1];
    char *vars[] = {"https://feeds.bbci.co.uk/sport/football/rss.xml", NULL};
    int fd[2];

    if (pipe(fd) == -1)
        error("\nCan't create the pipe!");
    
    pid_t pid = fork();

    if (pid == -1)
        error("\nCan't fork process!");
    
    if (!pid) {
        dup2(fd[1], 1);
        close(fd[0]);
        
        if (execle("usr/bin/python3", "usr/bin/python3", "./rs_gossip.py", "-u", phrase, NULL, vars) == -1) 
            error("\nCan't run script!");
    }

    dup2(fd[0], 0);
    close(fd[1]);

    char line[255];
    while (fgets(line, 255, stdin))
    {
        if (line[0] == '\t')
            open_url(line + 1);
    }

    return 0;
}

void open_url(char *url)
{
    char launch[255];

    sprintf(launch, "cmd /c start %s", url);
    system(launch);

    sprintf(launch, "x-www-browser '%s' &", url);
    system(launch);

    sprintf(launch, "open '%s'", url);
    system(launch);
}

void error(char *msg)
{
    fprintf(stderr, "%s: %s\n", msg, strerror(errno));
    exit(1);
}