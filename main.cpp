#include <stdio.h>
#include <stdlib.h>
#include "head.h"

//using namespace std;

int main()
{
    size_t n;
    int i;
    int p;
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


        printf("выберети алгоритм сортировки: 1-простой 2-обменный 3-вставками 4-выбором 5-слиянием");
        int check = scanf("%d", &p);
        if (check != 1)
        {
            printf("Ошибка");
        }
        else
        {
            if (p == 1)
            {
                sortSimple(arr, n);
            }
            else if (p == 2)
            {
                sortBubble(arr, n);
            }
            else if (p == 3)
            {
                sortInsert(arr, n);
            }
            else if (p == 4)
            {
                sortSelect(arr, n);
            }
            else if (p == 5)
            {
                int *mass = massCreate(n);
                sortMerge(arr, mass, 0, n-1);
            }
            else
            {
                printf("Ошибка");
                return 0;
            }
        }

        printf("отсортированный массив:");
        for (i = 0; i < n; i++)
        {
            printf("%d ", arr[i]);
        }
        printf("\n");
    }

}
