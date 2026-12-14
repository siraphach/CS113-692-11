#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main () {
    char money_str[100] ;
    float money, tax;

    fgets(money_str, 100, stdin);
    money = atof(money_str) ;

    if (money < 0) {
        printf("Error: Salary must be greater or equal to 0\n");
    } else if (money <= 300000) {
        tax = money * 0.05;
        printf("%.2f\n", tax);
    } else if (money > 300000) {
        tax =(300000 * 0.05) + ((money - 300000) * 0.1);
        printf("%.2f\n", tax);
    }
    return 0;
}