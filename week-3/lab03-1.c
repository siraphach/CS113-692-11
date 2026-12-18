#include <stdio.h>
#include <stdlib.h>

int main() {
    char str_n[4];
    int n,i;
    fgets(str_n, 4, stdin);
    n = atoi(str_n);
    for (i = n ; i >= 0 ; i -= 1) {
        printf("%d\n",i);
    }
}
