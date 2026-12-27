#include <stdio.h>
#include <stdlib.h>
//---------------------------------------

int Recursion(int n)
{
    if (n > 1)
        Recursion(n / 2);
    return printf("%d", n % 2);
}


int main(void)
{
    char line[20];
    fgets(line, 20, stdin);
    int n = atoi(line);
    Recursion(n);
    return 0;
}