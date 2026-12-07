#include <stdio.h>
#include <stdlib.h>

void simplesort(int* mas, size_t size) {
    if (mas != NULL && size >= 2) {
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
    if (mas != NULL && size >= 2) {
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
    if (mas != NULL && size >= 2) {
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
    if (mas != NULL && size >= 2) {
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

void mergesort(int* mas, int left, int right) {
    if (left < right) {
    int mid = (left + right) / 2;

    mergesort(mas,left,mid);
    mergesort(mas,mid+1,right);

    int i = 0, j = 0, k = left;

    int leftsize = mid - left + 1;
    int rightsize = right - mid;

    int* leftmas = (int*) malloc(leftsize * sizeof(int));
    int* rightmas = (int*) malloc(rightsize * sizeof(int));

    if (leftmas == NULL || rightmas == NULL) {
        free(leftmas);
        free(rightmas);
        return;
    }

    for (i = 0; i < leftsize; i++) {
        leftmas[i] = mas[left + i];
    }
    for(j = 0; j < rightsize; j++) {
        rightmas[j] = mas[mid + 1 + j];
    }

    i = 0;
    j = 0;

    while (i < leftsize && j < rightsize) {

        if (leftmas[i] <= rightmas[j]) {
            mas[k++] = leftmas[i++];
        } else {
            mas[k++] = rightmas[j++];
        }
    }

    while (i < leftsize) {
        mas[k++] = leftmas[i++];
    }

    while (j < rightsize) {
        mas[k++] = rightmas[j++];
    }


    free(leftmas);
    free(rightmas);
    }
}