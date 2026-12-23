#include <stdio.h>
#include <stdlib.h>
#include <time.h>



int main(void) {

    int arr[100];

    srandom((unsigned int) time(NULL));

    // initialize
    for (int i =0; i < 100; i++) {
        arr[i] = 0 + (int)random()% 100;

    }

    // check
    for (int i =0 ; i < 99;i++) {
        for (int j =0 ;j <100;j++) {
            if (arr[i] + arr[j] ==50) {
                printf("\narr[%d] = %d and arr[%d] = %d",i, arr[i], j, arr[j]);
                break;
            }


        }
    }
    return 0;
}