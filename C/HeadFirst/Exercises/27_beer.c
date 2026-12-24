#include <stdio.h>
#include <stdlib.h>
#include <string.h>
// #include <pthread.h>

int beers = 2000000;
void* drink_lots(void *a)
{
    int i;
    for (i = 0; i < 100000; i++)
    {
        beers = beers - 1;
    }
    return NULL;
}

int main()
{
    // pthread_t threads = 20;
    int i;
    void *result;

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