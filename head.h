#ifndef HEAD_H
#define HEAD_H
#include <stdlib.h>

int* massCreate(size_t n);
void sortSimple(int*data, size_t n);
void sortBubble(int*data, size_t n);
void sortInsert(int*data, size_t n);
void sortSelect(int*data, size_t n);
void sortMerge(int *arr, int *mass, int l, int r);


#endif // HEAD_H
