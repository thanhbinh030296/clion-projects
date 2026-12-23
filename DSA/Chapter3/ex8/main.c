#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int arrA[3][3], arrB[3][3];


int random_value() {
    return 0 +(int)(random() % 101);
}

void initialize() {
    for (int i = 0; i<3;i++) {
        for (int j = 0; j<3;j++) {
            arrA[i][j] = random_value();
            arrB[i][j] = random_value();
        }
    }
}

void printArray() {
    printf("Array A\n");
    for (int i = 0;i<3;i++) {
        for (int j = 0; j<3;j++) {
            printf("\t%d\t", arrA[i][j]);
        }
        printf("\n");
    }
    printf("\nArray B\n");
    for (int i = 0;i<3;i++) {
        for (int j = 0; j<3;j++) {
            printf("\t%d\t", arrB[i][j]);
        }
        printf("\n");
    }
}

void Sum2Array(int **ptrA, int **ptrB) {
    //printf("\nPTRA = %d",*(ptrA  + 1));
    printf("\nSum of 2 arrays:\n");
    for (int i = 0; i<3;i++) {
        for (int j = 0; j<3;j++) {
            printf("\t%d",(int)*(ptrA+i + j) + (int)*(ptrB+i + j));
        }
        printf("\n");
    }
}

int main(void) {

    srandom((unsigned int)time(NULL)); // seed once

    initialize();
    printArray();

    int **ptrA, **ptrB;
    ptrA = arrA;
    ptrB = arrB;
    printf("\nhihih  = %d", *(ptrA + 0  + 2));
    printf("\nhihih  = %d", *(ptrB + 1 * 3 + 1));
    printf("\n%d", (int)*(ptrA + 0  + 2) + (int)*(ptrB + 1 * 3 + 1));

    Sum2Array(ptrA, ptrB);

    return 0;
}