#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <errno.h>
#include <unistd.h>
#include <signal.h>
// #include <sys/socket.h>
// #include <arpa/inet.h>

int main(int argc, char *argv[])
{
    int listener_d;

    void handle_shutdown(int sig) 
    {
        exit(0);
    }

    return 0;
}