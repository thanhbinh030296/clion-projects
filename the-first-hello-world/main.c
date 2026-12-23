#include <stdio.h>

int arrA[10] = {1,2,3,4,5,6,7,8,9,10};


void show_them(int *arr[], int n) {
    for (int i = 0; i < n; i++)
    {
        printf("\na [%d] = %d",i,arr[i]);
    }
}

int main() {
    show_them(&arrA[2],10);

    printf("\nBEEEEE");
    printf("\nBEEEEE");
    return 0;
}


