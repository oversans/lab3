#include <stdio.h>
#include <stdlib.h>
#include "head.h"

//using namespace std;

int main()
{
    size_t n;
    int i;
    printf("Введите размер массива: ");
    int check = scanf("%zu", &n);
    if (check != 1 || n <= 0)
    {
        printf("Ошибка");
    }
    else
    {

        int *arr = massCreate(n);
        printf("Исходный массив:");
        for (i = 0; i < n; i++)
        {
            printf("%d ", arr[i]);
        }
        printf("\n");
        sortSimple(arr, n);
        printf("отсортированный простой сортировкой массив:");
        for (i = 0; i < n; i++)
        {
            printf("%d ", arr[i]);
        }
        printf("\n");
    }

}
