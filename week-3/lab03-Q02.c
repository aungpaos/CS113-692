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

long long LCM(long long a, long long b)
{
    long long M = a;
    long long N = b;
    while (b != 0){
        long long r = a % b;
        a = b;
        b = r;
    }
    return M / a * N;
}


int main(void)
{
    char line[20];
    fgets(line, 20, stdin);
    long long M = atoll(line);
    fgets(line, 20, stdin);
    long long N = atoll(line);
    printf("GCD: %lld\n", GCD(M, N));
    printf("LCM: %lld\n", LCM(M, N));
    return 0;
}
