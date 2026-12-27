#include <stdio.h>
#include <stdlib.h>
#include <string.h>
// #include <pthread.h>

int beers = 2000000;

// pthread_mutex_t beers_lock = PTHREAD_MUTEX_INITIALIZER;
void* drink_lots(void *a)
{
    int i;
    // pthread_mutex_lock(&beers_lock);

    for (i = 0; i < 100000; i++)
    {
        beers = beers - 1;
    }
    // pthread_mutex_unlock(&beers_lock);
}

int main()
{
    // pthread_t threads[20];
    long t;
    void* result;

    return 0;
}