#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define scanf "You should not use scanf in this exercise"

int main()
{   
    char line[40];
    double peppo_cost, chess_cost,  mush_cost, price, cost, extracost, area;
    int fixedcost = 5, basecost = 2, diameter;

    printf("Welcome to My Pizza Shop!!\n");
    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    printf("Enter pizza size (1=s, 2=m, or 3=l): ");
    fgets(line, sizeof(line), stdin);
    int size = atoi(line);
    printf("Extra pepperoni? (1=yes, 0=no): ");
    fgets(line, sizeof(line), stdin);
    int peppo = atoi(line);
    printf("Extra cheese? (1=yes, 0=no): ");
    fgets(line, sizeof(line), stdin);
    int chess = atoi(line);
    printf("Extra mushroom? (1=yes, 0=no): ");
    fgets(line, sizeof(line), stdin);
    int mush = atoi(line);
    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");


    if (size == 1) diameter = 10;
    else if (size == 2) diameter = 16;
    else if (size == 3) diameter = 20;

    if (peppo == 1) peppo_cost = 0.50;
    else if (peppo == 0) peppo_cost = 0.0;
    if (chess == 1) chess_cost = 0.25;
    else if (chess == 0) chess_cost = 0.0;
    if (mush == 1) mush_cost = 0.30;
    else if (mush == 0) mush_cost = 0.0;

    area = M_PI * pow(diameter, 2) / 4;
    extracost = peppo_cost + chess_cost + mush_cost;
    cost = fixedcost + (basecost * area) + (extracost * area);
    price = 1.5 * cost;

    printf("Your order costs %.2lf baht.\n", price);
    printf("Thank you.");


}