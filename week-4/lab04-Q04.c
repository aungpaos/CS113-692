#include <stdio.h>
#include <stdlib.h>
//---------------------------------------

int lines(int n, int i)
{   
    int k;
    for (k = 0; k < n - 1; k++) {
        if (k < n - 1 - i)
            printf("--");
        else
            printf("%c-", 'a' + 2*n - 2 - i - k);
    }

    printf("%c", 'a' + (n - i) - 1);

    for (k = n - 1; k > 0; k--){
        if (i + k < n)
            printf("--");
        else
            printf("-%c", 'a' + 2*n - 1 - i - k);
    }
    return printf("\n");
}

int main(void)
{
    char line[20];
    int n, i;
    fgets(line, 20, stdin);
    n = atoi(line);
    if (n >= 1 && n <= 26){
        for (i = 0; i < n; i++){
            lines(n, i);
        }
        for (i = n - 2; i >= 0; i--){
            lines(n, i);
        }
    }
    else
        printf("-\n");

    return 0;
}