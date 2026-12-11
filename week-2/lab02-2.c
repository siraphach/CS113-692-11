#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main () 
{
    char stamp_str[10], price_str[20];
    int stamp, discount ;
    float price,f_price;
    fgets(stamp_str, 10, stdin);
    fgets(price_str, 20, stdin);
    stamp = atoi(stamp_str);
    price = atoi(price_str);

    if (stamp <= 0) {
        discount = 0 ;
        stamp -= 0 ;
        f_price = price ;
    } else if (stamp == 1) {
        discount = 10 ;
        stamp -= 1 ;
        f_price = price - (price * 10 / 100) ;
    } else if (stamp > 1 && stamp < 3) {
        discount = 15 ;
        stamp -= 2 ;
        f_price = price - (price * 15 / 100) ;
    } else if (stamp >=3 && stamp <6) {
        discount = 20 ;
        stamp -= 3 ;
        f_price = price - (price * 20 / 100) ;
    } else if (stamp >=6 && stamp <9) {
        discount = 30 ;
        stamp -= 6 ;
        f_price = price - (price * 30 / 100) ;
    } else if (stamp >=9 ) {
        discount = 40 ;
        stamp -= 9 ;
        f_price = price - (price * 40 / 100) ;
    }

    printf("You get %d percents discount.\n", discount);
    printf("Total amount due is %.2f Baht.\n", f_price);
    printf("And you have %d stickers left.\n", stamp);

}