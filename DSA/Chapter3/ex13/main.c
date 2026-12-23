#include <stdio.h>
#include <stdlib.h>
#include <time.h>
//------

#define N 20

float arrA[N];

float random_value() {
    return (1.00f + (float) random() / (float) RAND_MAX) * 30.0f;
}

void initialize() {
    for (int i = 0; i < N; i++) {
        arrA[i] = random_value();
    }
}


void printArr() {
    printf("\nArray A\n");
    for (int i = 0; i < N; i++) {
        printf("%.2f%3s", arrA[i], " ");
    }
}

void mergeSort_combine(float *arr, int begin, int mid, int end) {
    int i = begin, j = mid + 1;
    float temp[end + 1];
    int index = begin;
    while ((i <= mid) && (j <= end)) {
        if (arr[i] < arr[j]) {
            temp[index++] = arr[i++];
        } else {
            temp[index++] = arr[j++];
        }
    }
    if (i>mid ) { // move het phan ben left
        while (j <= end) {
            temp[index++] = arr[j++];
        }
    } else {
        while (i<=mid)
            temp[index++] = arr[i++];
    }
    // reassign the true array
    for (i = begin; i < index; i++) {
        arr[i] = temp[i];
    }
}

void mergeSort(float *arr, int begin, int end) {

    if (begin < end) {
        int mid = (begin + end) / 2;
        mergeSort(arr, begin, mid);
        mergeSort(arr, mid + 1, end);
        mergeSort_combine(arr,begin,mid,end);
    }
}


int main(void) {
    srand((unsigned int) time(NULL));
    initialize();
    printArr();
    mergeSort(arrA, 0, N-1);
    printArr();
    printf("\nThe second biggest: %3.2f", *(arrA + N-2));
    printf("\nThe second smallest: %3.2f", *(arrA + 1));
    printf("\ndit me cuoc doi");
    return 0;
}

