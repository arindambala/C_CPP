#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <errno.h>
#include <unistd.h>
#include <signal.h>
// #include <sys/socket.h>
// #include <arpa/inet.h>

int open_listener_socket(void);
int read_in(int socket, char *buf, int len);
void error(char *msg);
int say(int socket, char *s);
void bind_to_port(int socket, int port);
int catch_signal(int sig, void (*handler)(int));

int listener_d;

void handle_shutdown(int sig) 
    {
        if (listener_d)
            close(listener_d);
        
        fprintf(stderr, "Bye!\n");
        exit(0);
    }

int main(int argc, char *argv[])
{
    return 0;
}

int open_listener_socket(void)
{
    // int s = socket(PF_INET, SOCK_STREAM, 0);

    // if (s == -1)
    //     error("CAn't open socket!");
    // return s;
}