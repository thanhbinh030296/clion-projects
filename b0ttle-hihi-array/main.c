#include <stdio.h>
int arrayA[10] = {1,2,3,4,5,6,7,8,9,10};

void showThem(int *arr[], int n)
{
    for (int i  = 0; i< n;i++)
        printf("\na [%d] = %d", i, arr[i]);
}

int main() {

    showThem(&arrayA[2], 8);
    printf("Hello, World!\n");
    return 0;
}

