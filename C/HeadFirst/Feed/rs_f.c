#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <errno.h>

int main(int argc, char* argv[])
{
    char *phrase = argv[1];
    char *vars[] = {"https://feeds.bbci.co.uk/sport/football/rss.xml", NULL};

    FILE *f = fopen("stories.txt", "w");

    return 0;
}