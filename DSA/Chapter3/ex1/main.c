#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

float random_float_0_to_10(void) {
    return ((float)arc4random() / (float)UINT32_MAX) * 100.0f;
}
int main(void) {

    float marks[20][5];
    int below_50 = 0;
    for (int i = 0; i< 20;i++) {
        printf("\nStudent %2d\t",i);
        float avarage = 0.0f;
        for (int j = 0;j < 5;j++) {
            marks[i][j] = random_float_0_to_10();
            printf("%2.3f\t", marks[i][j]);
            avarage += marks[i][j];
        }
        printf("Avarage: %2.3f", avarage/5);
        if (avarage < 50)
            below_50++;
    }
    printf("\nAvarage   \t");
    for (int j = 0; j <5 ; j++) {
        float avarage = 0.0f;
        for (int i = 0; i < 20; i++) {
            avarage += marks[i][j];
        }
        printf("%2.3f\t",avarage /= 20);
    }
    printf("\nTotal below 50 ")
    return 0;
}