#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define SIZE 5

// Array

int sumArr(int arr[], int size){
    int sum = 0;
    for (int i = 0; i < size; i++){
        sum += arr[i];
    }
    return sum;
}

int main()
{
    // int scores[5] = {70, 85, 99, 60, 50};

    // printf("first = %d\n", scores[0]);
    // printf("last = %d\n", scores[4]);

    // scores[3] = 100;
    // printf("scores[3] = %d\n", scores[3]);

    // ------------------------------------------------------------------

    // int a[5] = {1, 2, 3, 4, 5};
    // int b[5] = {1, 2};
    // int c[5] = {0};
    // int d[] = {1, 2, 3};
    // int e[5];

    // printf("e[4] = %d\n", e[400]);
    // e[400] = 400;
    // printf("e[4] = %d\n", e[400]);

    // ------------------------------------------------------------------

    // int scores[5] = {70, 85, 99, 60, 50};
    // int sum = 0;
    // for (int i = 0; i < sizeof(scores) / sizeof(scores[0]); i++){
    //     sum += scores[i];
    //     printf("scores[%d] = %d\n", i, scores[i]);
    //     // scores[i] += 100;
    // }
    // printf("sum = %d\n", sum);
    // printf("scores[3] = %d\n", scores[3]);

    // ------------------------------------------------------------------

    // char line[100];
    // int scores[SIZE] = {0};
    // for (int i = 0; i < SIZE; i++){
    //     fgets(line, 100, stdin);
    //     scores[i] = atoi(line);
    // }
    // int sum = sumArr(scores, SIZE);
    // printf("sum = %d\n", sum);
    // printf("scores[3] = %d\n", scores[3]);
    
    // ------------------------------------------------------------------

    // int scores[5] = {1, 2, 3 ,4 ,5};
    // printf("%ld %ld\n", sizeof(scores), sizeof(scores[0]));

    // ------------------------------------------------------------------

    // char name[100] = "kong";
    // fgets(name, 100, stdin);
    // // for (int i = 0; name[i] != '\0'; i++){
    // //     printf("%c!\n", name[i]);
    // // }
    // int len = strlen(name);
    // if (len > 0 && name[len - 1] == '\n'){
    //     name[len - 1] = '\0';
    // }
    // printf("%s!\n", name);

    // ------------------------------------------------------------------

    // int table[2][3] = {
    //     {1, 2, 3},
    //     {4, 5, 6}
    // };
    // printf("%d\n", table[1][2]);

    // ------------------------------------------------------------------

    int x = 100;
    double d = 2.5;

    printf("value of x is %d\n", x);
    printf("reference of x is %p\n", &x);
    printf("refernce of d is %p\n", &d);
    printf("size of x is %d\n", (int)sizeof(x));
    return 0;
}