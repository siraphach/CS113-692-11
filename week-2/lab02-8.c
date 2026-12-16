#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define scanf "You should not use scanf in this exercise"

int main () {
    char str_size[3], str_pep[3], str_chesese[3], str_mush[3];
    int size, pep, chesese, mush, diameter;
    double area, cost, ex_cost, price; 

    printf("Welcome to My Pizza Shop!!\n");
    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");

    printf("Enter pizza size (1=s, 2=m, or 3=l): ");
    fgets(str_size, sizeof(str_size), stdin);
    size = atoi(str_size);

    printf("Extra pepperoni? (1=yes, 0=no): ");
    fgets(str_pep, sizeof(str_pep), stdin);
    pep = atoi(str_pep);

    printf("Extra cheese? (1=yes, 0=no): ");
    fgets(str_chesese, sizeof(str_chesese), stdin);
    chesese = atoi(str_chesese);

    printf("Extra mushroom? (1=yes, 0=no): ");
    fgets(str_mush, sizeof(str_mush), stdin);
    mush = atoi(str_mush);

    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");

    if (size == 1) {
        diameter = 10;
    } else if (size == 2) {
        diameter = 16;
    } else if (size == 3) {
        diameter = 20;
    }

    area = M_PI * pow(diameter, 2) / 4.0;

    ex_cost = 0;
    if (pep == 1) {
        ex_cost += 0.5;
    } 
    if (chesese == 1) {
        ex_cost += 0.25;
    }
    if (mush == 1) {
        ex_cost += 0.3;
    }

    cost = 5 + (2 * area) + (ex_cost * area);
    price = 1.5 * cost;

    printf("Your order costs %.2lf baht.\n", price);
    printf("Thank you.\n");

}