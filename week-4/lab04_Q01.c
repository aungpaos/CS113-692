#include <stdio.h>
#include <stdlib.h>
//--------------------

int main(void)
{
    char line[20];
    fgets(line, 20, stdin);
    int n = atoi(line);
    printf("Binary number of %d is %d%d%d%d.", n, (n >> 3) & 1, (n >> 2) & 1, (n >> 1) & 1, (n >> 0) & 1 );
    
    return 0;
}










