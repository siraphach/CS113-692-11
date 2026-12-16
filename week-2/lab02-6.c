#include <stdio.h>
#include <stdio.h>
#define scanf "You should not use scanf in this exercise"

int main () {
    char first_char = getchar();

    if (first_char >= 'A' && first_char <= 'Z') {
        printf("upper case\n");
    } else if (first_char >= 'a' && first_char <= 'z') {
        printf("lower case\n");
    } else if (first_char >= '0' && first_char <= '9') {
        printf("digit\n");
    } else {
        printf("other\n");
    }
}