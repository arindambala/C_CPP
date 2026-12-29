#include <stdio.h>
#include <stdlib.h>
#include <string.h>
// #include <pthread.h>

int beers = 2000000;

// pthread_mutex_t beers_lock = PTHREAD_MUTEX_INITIALIZER;
void* drinks_lots(void *a)
{
    int i;

    for (i = 0; i < 100000; i++)
    {
        // pthread_mutex_lock(&beers_lock);
        beers = beers - 1;
        // pthread_mutex_unlock(&beers_lock);
    }
    printf("beers = %i\n", beers);

    return NULL;
}

int main()
{
    // pthread_t threads[20];
    long i;
    void* result;

    printf("\n%i bottles of beer on the wall....\n%i bottles of beer\n", beers, beers);

    for (i = 0; i < 20; i++)
    {
        // pthread_create(&threads[t], NULL, drink_lots, NULL);
    }

    for (i = 0; i < 20; i++)
    {
        pthread_join(/* threads[t], */ &result);
    }

    printf("\nThere are now %i bottles of beer on the wall\n", beers);

    return 0;
}