#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <errno.h>

void error(char *msg);

int main(int argc, char* argv[])
{
    char *phrase = argv[1];
    char *vars[] = {"https://feeds.bbci.co.uk/sport/football/rss.xml", NULL};

    FILE *f = fopen("stories.txt", "w");

    if (!f)
        error("\nCan't open! - stories.txt");

    return 0;
}