#include <stdio.h>
#include <stdlib.h>

void open_url(char *url);

int main(int argc, char *argv[])
{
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