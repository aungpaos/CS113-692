#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main()
{
    int a, b, c;
    char line[100];

    fgets(line, 100, stdin);
    a = atoi(line);
    fgets(line, 100, stdin);
    b = atoi(line);
    fgets(line, 100, stdin);
    c = atoi(line);

    if (a+b <= c || a+c <= b || b+c <= a || a <= 0 || b <= 0 || c <= 0) {
        printf("invalid\n");
    } else if (a == b && a == c && b == c) {
        printf("equilateral\n");
    } else if (a == b || a == c || b == c) {
        printf("isosceles\n");
    } else {
        printf("scalene\n");
    }
    return 0;
}



