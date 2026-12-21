#include <stdio.h>
#include "allsort.h"
#include <stdlib.h>
#include <time.h>
#include <string.h>

int check(int *mas, size_t size) {
    int flag = 1;

    for (size_t i = 0; i + 1 < size; ++i) {
        if (mas[i] > mas[i + 1]) {
            flag = -1;
            break;
        }
    }

    if (flag == 1)
    {
        return 1;
    }
    else
    {
        return 0;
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
    size_t size;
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

void DataPaste(DataSort* tab, int idx, const char* name, TypeOderData type, size_t size, clock_t t0, clock_t t1)
{
    strcpy(tab[idx].name, name);
    tab[idx].type = type;
    tab[idx].size = size;
    double time = (double)(t1 - t0) / CLOCKS_PER_SEC;
    tab[idx].time = time;
}

int main() {

    DataSort Data[15];
    int MasIx[15];
    int k = 0;
    TypeOderData type = ODERDOWN;
    int type_num = 2;

    const size_t size = 5000;
    int min = 1, max = 100;
    srand(time(NULL));

    int* mas = create_mas(size,min,max,type_num);
    clock_t t0 = clock();
    simplesort(mas,size);
    clock_t t1 = clock();

    if (check(mas,size))
    {
    DataPaste(Data,k++,"Simple",type, size, t0, t1);
    }
    free(mas);

    mas = create_mas(size,min,max,type_num);
    t0 = clock();
    bubblesort(mas,size);
    t1 = clock();

    if (check(mas,size))
    {
        DataPaste(Data,k++,"Bubble",type, size, t0, t1);
    }
    free(mas);

    mas = create_mas(size,min,max,type_num);
    t0 = clock();
    insertionsort(mas,size);
    t1 = clock();

    if (check(mas,size))
    {
        DataPaste(Data,k++,"Insertion",type, size, t0, t1);
    }
    free(mas);

    mas = create_mas(size,min,max,type_num);
    t0 = clock();
    selectionsort(mas,size);
    t1 = clock();

    if (check(mas,size))
    {
        DataPaste(Data,k++,"Selection",type, size, t0, t1);
    }
    free(mas);

    mas = create_mas(size,min,max,type_num);
    t0 = clock();
    mergesort(mas,0,size-1);
    t1 = clock();

    if (check(mas,size))
    {
        DataPaste(Data,k++,"Merge",type, size, t0, t1);
    }
    free(mas);

    for (int i = 0; i < k; ++i)
    {
        MasIx[i] = i;
    }
    SortInfoTab(Data, MasIx, k, 3);

    for (int i = 0; i < k; ++i)
    {
        int idx = MasIx[i];
        printf("%-4d %-10s %-8zu %.6f\n",
               i + 1,
               Data[idx].name,
               Data[idx].size,
               Data[idx].time);
    }

    return 0;

}

/*  тестирование всех сортировок на обратно упорядоченном массиве
    результаты выводятся в виде таблицы, отсортированной по времени выполнения
    size 100

    1    Selection  100      0.000006
    2    Insertion  100      0.000007
    3    Bubble     100      0.000010
    4    Merge      100      0.000013
    5    Simple     100      0.000163

    size 1000

    1    Merge      1000     0.000084
    2    Selection  1000     0.000504
    3    Insertion  1000     0.000684
    4    Bubble     1000     0.001027
    5    Simple     1000     0.151896

    size 5000

    1    Merge      5000     0.000431
    2    Selection  5000     0.014000
    3    Insertion  5000     0.018592
    4    Bubble     5000     0.027538
    5    Simple     5000     21.171846

    size 10000

    1    Merge      10000    0.000854
    2    Selection  10000    0.050572
    3    Insertion  10000    0.072216
    4    Bubble     10000    0.104136
    5    Simple     10000    161.984335
*/