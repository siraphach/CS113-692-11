#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main () {
    char str_a[4], str_b[4], str_c[4];
    int a , b, c;
    fgets(str_a, sizeof(str_a), stdin);    
    fgets(str_b, sizeof(str_b), stdin);
    fgets(str_c, sizeof(str_c), stdin);
    a = atoi(str_a);
    b = atoi(str_b);
    c = atoi(str_c);

    if (a + b <= c || a + c <= b || b + c <= a || a <= 0 || b <= 0 || c <= 0) {
        printf("invalid\n");
    } else if (a == b && b ==c) {
        printf("equilateral\n");    
    } else if (a == b || a == c || b == c) {
        printf("isosceles\n");
    } else {
        printf("scalene\n");
    }
}