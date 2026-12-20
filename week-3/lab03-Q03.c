#include <stdio.h>
#include <stdlib.h>

long long GCD(long long a, long long b)
{
    while (b != 0){
        long long r = a % b;
        a = b;
        b = r;
    }
    return a;
}

int main(void)
{
    char line[20];
    int a, b;
    fgets(line, 20, stdin);
    a = atoi(line);
    fgets(line, 20, stdin);
    b = atoi(line);
    int p = a / GCD(a, b);
    int q = b / GCD(a, b);

    if (q == 1)
        printf("= %d\n", p);
    else
        printf("= %d/%d\n", p, q);
}