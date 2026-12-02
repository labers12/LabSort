#include <stdio.h>

void simplesort(int* mas, size_t size) {
    if (mas != NULL) {
        int z;
        for (size_t i = 0; i < size - 1; ++i) {
            if (mas[i] > mas[i+1]) {
                z = mas[i];
                mas[i] = mas[i+1];
                mas[i+1] = z;
                i = -1;
            }
        }
    }
}

void bubblesort(int* mas, size_t size) {
    if (mas != NULL) {
        int z;
        for (size_t i = size - 1; i != 0; i--) {
            for (size_t j = 0; j < i; ++j) {
                if (mas[j] > mas[j+1]) {
                    z = mas[j];
                    mas[j] = mas[j+1];
                    mas[j+1] = z;
                }
            }
        }
    }
}

void insertionsort(int* mas, size_t size) {
    if (mas != NULL) {
        for (size_t i = 1; i < size; ++i) {
            size_t j = i;
            int target = mas[i];

            while (j > 0 && mas[j-1] > target) {
                mas[j] = mas[j-1];
                j--;
            }
            mas[j] = target;
        }
    }
}

void selectionsort(int* mas, size_t size) {
    if (mas != NULL) {
        int z = 0;

        for (size_t i = size - 1; i > 0; --i) {
            int max_idx = 0;
            for (size_t j = 0; j <= i; ++j) {
                if (mas[j] > mas[max_idx]) max_idx = j;
            }

            z = mas[max_idx];
            mas[max_idx] = mas[i];
            mas[i] = z;
        }
    }
}