#include <stdio.h>
#include <stdlib.h>

int add(int a, int b){ // Function
    a = a * 10;
    int result = a + b;
    return result;
}

int main()
{
    int a, b;
    char line[20];
    fgets(line, 20, stdin);
    a = atoi(line);
    int x = add(a, 5);
    printf("%d %d\n", a, x);
    printf("%d\n", add(10, 20));

    return 0;
}