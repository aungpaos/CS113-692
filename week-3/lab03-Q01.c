#include <stdio.h>
#include <stdlib.h>


int main()
{
    char line[20];
    fgets(line, sizeof(line), stdin);
    int n = atoi(line);
    for (n = n; n >= 0; n--)
        printf("%d\n", n);
    return 0;
}