
#include <stdlib.h>
#include "head.h"

void marge(int *arr, int *mass, int z, int x, int c)
{
    int i = z;
    int j = x+1;
    int k = z;
    while (i <= x && j <= c)
    {
        if (arr[i] <= arr[j])
        {
            mass[k] = arr[i];
            k++;
            i++;
        }
        else
        {
            mass[k] = arr[j];
            k++;
            j++;
        }
    }
    while (i <= x)
    {
        mass[k] = arr[i];
        k++;
        i++;
    }
    while (j <= c)
    {
        mass[k] = arr[j];
        k++;
        j++;
    }

}

void sortMerge(int *arr, int *mass, int l, int r)
{
    if (l >= r)
    {
        return;
    }
    else
    {
        int c = (l+r)/2;
        sortMerge(arr, mass, l, c);
        sortMerge(arr, mass, c+1, r);
        marge(arr, mass, l, c, r);

    }
    for (int i = l; i<=r; i++)
    {
        arr[i]=mass[i];
    }
}
