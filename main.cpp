#include <stdio.h>
#include "allsort.h"

int main() {
    const size_t size = 10;
    int masrand[size] = {6,32,5,68,1,425,9,1,4,2};
    int massort[size] = {0,1,2,3,4,5,6,7,8,9};
    int masreverse[size] = {9,8,7,6,5,4,3,2,1,0};

    simplesort(masrand,size);
    simplesort(massort,size);
    simplesort(masreverse,size);

    for (size_t i = 0; i < size; ++i) {
        printf("%d ",masrand[i]);
    }

    printf("\n");

    for (size_t i = 0; i < size; ++i) {
        printf("%d ",massort[i]);
    }

    printf("\n");

    for (size_t i = 0; i < size; ++i) {
        printf("%d ",masreverse[i]);
    }

    printf("\n");

    int masrand2[size] = {6,32,5,68,1,425,9,1,4,2};
    int massort2[size] = {0,1,2,3,4,5,6,7,8,9};
    int masreverse2[size] = {9,8,7,6,5,4,3,2,1,0};

    bubblesort(masrand2,size);
    bubblesort(massort2,size);
    bubblesort(masreverse2,size);

    for (size_t i = 0; i < size; ++i) {
        printf("%d ",masrand2[i]);
    }

    printf("\n");

    for (size_t i = 0; i < size; ++i) {
        printf("%d ",massort2[i]);
    }

    printf("\n");

    for (size_t i = 0; i < size; ++i) {
        printf("%d ",masreverse2[i]);
    }

    printf("\n");

    int masrand3[size] = {6,32,5,68,1,425,9,1,4,2};
    int massort3[size] = {0,1,2,3,4,5,6,7,8,9};
    int masreverse3[size] = {9,8,7,6,5,4,3,2,1,0};

    insertionsort(masrand3,size);
    insertionsort(massort3,size);
    insertionsort(masreverse3,size);

    for (size_t i = 0; i < size; ++i) {
        printf("%d ",masrand3[i]);
    }

    printf("\n");

    for (size_t i = 0; i < size; ++i) {
        printf("%d ",massort3[i]);
    }

    printf("\n");

    for (size_t i = 0; i < size; ++i) {
        printf("%d ",masreverse3[i]);
    }

    printf("\n");

    int masrand4[size] = {6,32,5,68,1,425,9,1,4,2};
    int massort4[size] = {0,1,2,3,4,5,6,7,8,9};
    int masreverse4[size] = {9,8,7,6,5,4,3,2,1,0};

    selectionsort(masrand4,size);
    selectionsort(massort4,size);
    selectionsort(masreverse4,size);

    for (size_t i = 0; i < size; ++i) {
        printf("%d ",masrand4[i]);
    }

    printf("\n");

    for (size_t i = 0; i < size; ++i) {
        printf("%d ",massort4[i]);
    }

    printf("\n");

    for (size_t i = 0; i < size; ++i) {
        printf("%d ",masreverse4[i]);
    }

    printf("\n");

    int masrand5[size] = {6,32,5,68,1,425,9,1,4,2};
    int massort5[size] = {0,1,2,3,4,5,6,7,8,9};
    int masreverse5[size] = {9,8,7,6,5,4,3,2,1,0};


    mergesort(masrand5,0,size-1);
    mergesort(massort5,0,size-1);
    mergesort(masreverse5,0,size-1);

    for (size_t i = 0; i < size; ++i) {
        printf("%d ",masrand5[i]);
    }

    printf("\n");

    for (size_t i = 0; i < size; ++i) {
        printf("%d ",massort5[i]);
    }

    printf("\n");

    for (size_t i = 0; i < size; ++i) {
        printf("%d ",masreverse5[i]);
    }

    printf("\n");

    return 0;
}