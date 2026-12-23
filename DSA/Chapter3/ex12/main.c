#include <iso646.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 10
float arrA[N];
float arrB[N];
float arrC[2*N+1];


float random_value(void) {
    return ((float)random() / (float)RAND_MAX) * 30.0f;
}

void initialize() {
    for (int i = 0;i < N;i++) {
        arrA[i] = random_value();
        arrB[i] = random_value();
    }
}

void merge(float *ptrA, float *ptrB, float *ptrC) {
    // starting from A
    for (int i = 0;i < N;i++) {
        *(ptrC + i) = *(ptrA + i);
        *(ptrC + N + i) = *(ptrB + i);
    }
}

void printArr() {
    printf("\nArrayA:\n");
    for (int i = 0; i< N;i++) {
        printf("\t%2.3f", arrA[i]);
    }
    printf("\nArrayB:\n");
    for (int i = 0; i< N;i++) {
        printf("\t%2.3f", arrB[i]);
    }

    printf("\nArrayC:\n");
    for (int i = 0; i< 2*N;i++) {
        printf("\t%2.3f", arrC[i]);
    }
}



int main(void) {

    srandom((unsigned) time(NULL));

    initialize();

    float *ptrA, *ptrB, *ptrC;
    ptrA = arrA;
    ptrB = arrB;
    ptrC = arrC;
    printArr();
    merge(ptrA, ptrB, ptrC);

    printf("\nMerge");
    printArr();

    printf("\nDebug %.3f", *(ptrB + N +1 ));
    //printf("Hello, World!\n");
    return 0;
}