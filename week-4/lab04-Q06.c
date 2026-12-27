#include <stdio.h>
#include <stdlib.h>
//---------------------------------------

int star(int i)
{
    for (int j = 0; j < i; j++){
        printf("*");
    }
    return printf("\n");
}

int main(void)
{
    char line[20];
    int n, i;
    fgets(line, 20, stdin);
    n = atoi(line);
    for (int l = 1; l <= n; l++ ){
        star(l);
    }
    for (int l = n - 1; l > 0; l--){
            star(l);
    }
    return 0;
}