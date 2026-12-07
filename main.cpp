#include <stdio.h>
#include "allsort.h"
#include <stdlib.h>
#include <time.h>

void check(int *mas, size_t size) {
    int flag = 0;

    for (size_t i = 0; i + 1 < size; ++i) {
        if (mas[i] > mas[i + 1]) {
            flag = -1;
            break;
        }
    }

    if (flag == 0) {
        printf("Сортировка массива выполнена успешно!\n");
    } else {
        printf("Неудачная сортировка!\n");
    }
}


int *create_rand_mas(size_t size, int min, int max) {
    int *mas = (int*) malloc(size * sizeof(int));

    if (mas == NULL) return NULL;

    for (size_t i = 0; i < size; ++i) {
        mas[i] = min + rand() % max;
    }

    return mas;
}


int *create_sort_mas(size_t size, int min, int max) {
    int *mas = (int*) malloc(size * sizeof(int));

    if (mas == NULL) return NULL;
    if (size == 0) return mas;

    mas[0] = min;

    for (size_t i = 1; i < size; ++i) {
        int step = 1 + rand() % max;
        mas[i] = mas[i - 1] + step;
    }

    return mas;
}


int *create_reverse_mas(size_t size, int max) {
    int *mas = (int*) malloc(size * sizeof(int));

    if (mas == NULL) return NULL;
    if (size == 0) return mas;

    mas[0] = max;

    for (size_t i = 1; i < size; ++i) {
        int step = 1 + rand() % max;
        mas[i] = mas[i - 1] - step;
    }

    return mas;
}

int main() {

    const size_t size = 10;
    int min = 1, max = 100;
    srand(time(NULL));

    int* mas_rand = create_rand_mas(size,min,max);
    int* mas_sort = create_sort_mas(size,min,max);
    int* mas_reverse = create_reverse_mas(size,max);


    simplesort(mas_rand,size);
    simplesort(mas_sort,size);
    simplesort(mas_reverse,size);

    check(mas_rand, size);
    check(mas_sort,size);
    check(mas_reverse,size);

    free(mas_rand);
    free(mas_sort);
    free(mas_reverse);

    mas_rand = create_rand_mas(size,min,max);
    mas_sort = create_sort_mas(size,min,max);
    mas_reverse = create_reverse_mas(size,max);

    bubblesort(mas_rand,size);
    bubblesort(mas_sort,size);
    bubblesort(mas_reverse,size);

    check(mas_rand, size);
    check(mas_sort,size);
    check(mas_reverse,size);

    free(mas_rand);
    free(mas_sort);
    free(mas_reverse);

    mas_rand = create_rand_mas(size,min,max);
    mas_sort = create_sort_mas(size,min,max);
    mas_reverse = create_reverse_mas(size,max);

    insertionsort(mas_rand,size);
    insertionsort(mas_sort,size);
    insertionsort(mas_reverse,size);

    check(mas_rand, size);
    check(mas_sort,size);
    check(mas_reverse,size);

    free(mas_rand);
    free(mas_sort);
    free(mas_reverse);

    mas_rand = create_rand_mas(size,min,max);
    mas_sort = create_sort_mas(size,min,max);
    mas_reverse = create_reverse_mas(size,max);

    selectionsort(mas_rand,size);
    selectionsort(mas_sort,size);
    selectionsort(mas_reverse,size);

    check(mas_rand, size);
    check(mas_sort,size);
    check(mas_reverse,size);

    free(mas_rand);
    free(mas_sort);
    free(mas_reverse);

    mas_rand = create_rand_mas(size,min,max);
    mas_sort = create_sort_mas(size,min,max);
    mas_reverse = create_reverse_mas(size,max);

    mergesort(mas_rand,0, size);
    mergesort(mas_sort,0, size);
    mergesort(mas_reverse,0,size);

    check(mas_rand, size);
    check(mas_sort,size);
    check(mas_reverse,size);

    free(mas_rand);
    free(mas_sort);
    free(mas_reverse);


    return 0;

}