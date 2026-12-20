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

int catch_signal(int sig, void (*handler)(int))
{
    // struct sigaction action;
    // action.sa_handler = handler;
    // sigemptyset(&action.sa_mask);
    // action.sa_flags = 0;
    // return sigaction(sig, &action, NULL);
}

void error(char *msg)
{
    fprintf(stderr, "%s: %s\n", msg, strerror(errno));
    exit(1);
}

int say(int socket, char *s)
{
    int result = send(socket, s, strlen(s), 0);

    if (result == -1)
        fprintf(stderr, "%s: %s\n", "Error talking to the client", strerror(errno));
    return result;
}

int read_in(int socket, char *buf, int len)
{
    char *s = buf;
    int slen = len;

    int c = recv(socket, s, slen, 0);

    while ((c > 0) && (s[c - 1] != '\n'))
    {
        s += c; slen -= c;
        c = rcev(socket, s, slen, 0);
    }

    if (c < 0)
        return c;
    else if (c == 0)
        buf[0] = '\0';
    else   
        s[c - 1] = '\0';
    return len - slen;
}