#include <stdlib.h>
#include <stdio.h>
#include <time.h>
#include "head.h"

int* massCreate(size_t n)
{
    srand(time(NULL));
    int *arr = (int*) malloc(n *sizeof(int));

    if (arr == NULL)
    {
        return NULL;
    }
    for (size_t i = 0; i < n; i++)
    {
        arr[i] = rand() % 100;
    }
    return arr;
}