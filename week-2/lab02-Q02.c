#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main()
{
    char line[100];
    int discount, stamp_left;
    float total;

    fgets(line, 100, stdin);
    int stamp = atoi(line);

    fgets(line, 100, stdin);
    float money = atof(line);

    if (stamp >= 9) {
        discount = 40;
        stamp_left = stamp - 9;
    } else if (stamp >= 6) {
        discount = 30;
        stamp_left = stamp - 6;
    } else if (stamp >= 3) {
        discount = 20;
        stamp_left = stamp - 3;
    } else if (stamp >= 2) {
        discount = 15;
        stamp_left = stamp - 2;
    } else if (stamp >= 1) {
        discount = 10;
        stamp_left = stamp - 1;
    } else {
        discount = 0;
        stamp_left = stamp;
    }

    total = money - money * discount / 100.0;
    printf("You get %d percents discount.\n", discount);
    printf("Total amount due is %.2f Baht.\n", total);
    printf("And you have %d stickers left.\n", stamp_left);
    return 0;
}

