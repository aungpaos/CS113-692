#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    char line[20];
    int x, y;
    fgets(line, 20, stdin);
    x = atoi(line);
    fgets(line, 20, stdin);
    y = atoi(line);

    for (int i = 0; i < y; i++){
        if (i > 0 && i < y - 1)
        {
            printf("%*s*%*s*\n", i, "", x - 2, "");
        } else {
            printf("%*s", i, "");
            for (int j = 0; j < x; j++){
                printf("*");
            }
            printf("\n");
        }

    }

    return 0;
}