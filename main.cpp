#include <stdio.h>
#include "allsort.h"
#include <stdlib.h>
#include <time.h>

void check(int *mas, size_t size) {
    int flag = 0;
    for (size_t i = 0; i < size -1; ++i) {
        if (mas[i] > mas[i+1]) flag = -1;
    }
    if (flag == 0) {
        printf("Сортировка массива выполнена успешно!\n" );
    } else {
        printf("Неудачная сортировка!\n");
    }
}

int *create_rand_mas(size_t size, int min, int max) {

    int* mas = (int*) malloc(size*sizeof(int));

    if (mas == NULL) return NULL;

    srand(time(NULL));

    for (size_t i = 0; i < size; ++i) {
        mas[i] = min + rand() % max;
    }

    return mas;
}

int *create_sort_mas(size_t size, int min, int max) {

    int* mas = (int*) malloc(size * sizeof(int));

    if (mas == NULL) return NULL;

    mas[0] = min;

    srand(time(NULL));

    for (size_t i = 1; i < size; ++i) {
        int step = 1 + rand() % max;
        mas[i] = mas[i-1] + step;
    }

    return mas;
}

int *create_reverse_mas(size_t size, int min, int max) {

    int* mas = (int*) malloc(size * sizeof(int));

    if (mas == NULL) return NULL;

    mas[0] = max;

    srand(time(NULL));

    for (size_t i = 1; i < size; ++i) {
        int step = 1 + rand() % max;
        mas[i] = mas[i-1] - step;
    }

    return mas;
}
int main() {

    const size_t size = 10;
    int min = 1, max = 100;

    int* mas_rand = create_rand_mas(size,min,max);
    int* mas_sort = create_sort_mas(size,min,max);
    int* mas_reverse = create_reverse_mas(size,min,max);

    for (size_t i = 0; i < size; ++i) {
        printf("%d ", mas_reverse);
    }

    simplesort(mas_rand,size);
    simplesort(mas_sort,size);
    simplesort(mas_reverse,size);

    check(mas_rand, size);
    check(mas_sort,size);
    check(mas_reverse,size);

}