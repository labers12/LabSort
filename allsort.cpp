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