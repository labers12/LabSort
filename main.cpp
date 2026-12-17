#include <stdio.h>
#include "allsort.h"
#include <stdlib.h>
#include <time.h>
#include <string.h>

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

enum TypeOderData
{
    RANDOM, // случайный
    ODERUP,   // по возрастанию
    ODERDOWN, // по убыванию
};

struct DataSort {
    char name[100];
    TypeOderData type;
    int size;
    double time;
};

void SortInfoTab(DataSort *tab, int *masIX, int size, int field)
{
    for (int i = 0; i < size; i++)
        for (int j = 0; j < size - 1; j++)
        {
            int swap = 0;

            switch (field)
            {
            case 0:
                if (strcmp(tab[masIX[j]].name,
                           tab[masIX[j+1]].name) > 0)
                    swap = 1;
                break;

            case 1:
                if (tab[masIX[j]].type > tab[masIX[j+1]].type)
                    swap = 1;
                break;

            case 2:
                if (tab[masIX[j]].size > tab[masIX[j+1]].size)
                    swap = 1;
                break;

            case 3:
                if (tab[masIX[j]].time > tab[masIX[j+1]].time)
                    swap = 1;
                break;
            }

            if (swap == 1)
            {
                int z = masIX[j];
                masIX[j] = masIX[j+1];
                masIX[j+1] = z;
            }
        }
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