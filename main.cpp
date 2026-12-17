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

int* create_mas(size_t size, int rangeA, int rangeB, int type) {
    int* mas = (int*) malloc(size * sizeof(int));

    if (mas != NULL && size != 0) {

        switch(type) {

            // случайный массив
            case 0:
                for (size_t i = 0; i < size; ++i) {
                    mas[i] = rangeA + rand() % rangeB;
                }
                break;

            // упорядоченный массив
            case 1:
                mas[0] = rangeA;

                for (size_t i = 1; i < size; ++i) {
                    mas[i] = mas[i - 1] + 1;
                }
                break;

            // обратно упорядоченный массив
            case 2:
                mas[0] = rangeB;

                for (size_t i = 1; i < size; ++i) {
                    mas[i] = mas[i - 1] - 1;
                }
                break;
        }
    }
    return mas;
}


int main() {

    const size_t size = 10;
    int min = 1, max = 100;
    srand(time(NULL));

    int* mas_rand = create_mas(size,min,max,0);
    int* mas_sort = create_mas(size,min,max,1);
    int* mas_reverse = create_mas(size,min,max,2);


    simplesort(mas_rand,size);
    simplesort(mas_sort,size);
    simplesort(mas_reverse,size);

    check(mas_rand, size);
    check(mas_sort,size);
    check(mas_reverse,size);

    free(mas_rand);
    free(mas_sort);
    free(mas_reverse);

    mas_rand = create_mas(size,min,max,0);
    mas_sort = create_mas(size,min,max,1);
    mas_reverse = create_mas(size,min,max,2);

    bubblesort(mas_rand,size);
    bubblesort(mas_sort,size);
    bubblesort(mas_reverse,size);

    check(mas_rand, size);
    check(mas_sort,size);
    check(mas_reverse,size);

    free(mas_rand);
    free(mas_sort);
    free(mas_reverse);

    mas_rand = create_mas(size,min,max,0);
    mas_sort = create_mas(size,min,max,1);
    mas_reverse = create_mas(size,min,max,2);

    insertionsort(mas_rand,size);
    insertionsort(mas_sort,size);
    insertionsort(mas_reverse,size);

    check(mas_rand, size);
    check(mas_sort,size);
    check(mas_reverse,size);

    free(mas_rand);
    free(mas_sort);
    free(mas_reverse);

    mas_rand = create_mas(size,min,max,0);
    mas_sort = create_mas(size,min,max,1);
    mas_reverse = create_mas(size,min,max,2);

    selectionsort(mas_rand,size);
    selectionsort(mas_sort,size);
    selectionsort(mas_reverse,size);

    check(mas_rand, size);
    check(mas_sort,size);
    check(mas_reverse,size);

    free(mas_rand);
    free(mas_sort);
    free(mas_reverse);

    mas_rand = create_mas(size,min,max,0);
    mas_sort = create_mas(size,min,max,1);
    mas_reverse = create_mas(size,min,max,2);

    mergesort(mas_rand,0, size - 1);
    mergesort(mas_sort,0, size - 1);
    mergesort(mas_reverse,0,size - 1);

    check(mas_rand, size);
    check(mas_sort,size);
    check(mas_reverse,size);

    free(mas_rand);
    free(mas_sort);
    free(mas_reverse);


    return 0;

}