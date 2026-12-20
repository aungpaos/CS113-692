#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n;
    char line[20], c;
    fgets(line, 20, stdin);
    n = atoi(line);

    if (n > 26 || n <= 0){
        printf("-\n");
    }
    else {
        for (int i = n; i > 1; i--){
            c = 96 + i;
            printf("%c-", c);
        }

        printf("%c", 97);

        for (int i = 1; i < n; i++){
            c = 97 + i;
            printf("-%c", c);
        }
    }
    return 0;
}