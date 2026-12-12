#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main() 
{
    char line[40];
    float salary = 0.0, tax = 0.0;

    fgets(line, sizeof(line), stdin);
    salary = atof(line);

    if (salary > 300000) {
        tax = ((salary - 300000) * 0.1) + (300000.0 * 0.05);
        printf("%.2f", tax);
    } else if (salary < 0) {
        printf("Error: Salary must be greater or equal to 0");
    } else {
        tax = (salary * 0.05);
        printf("%.2f", tax);
    }

    return 0;
}