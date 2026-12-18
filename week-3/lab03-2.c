#include <stdio.h>
#include <stdlib.h>

int main() {
    char str_M[12], str_N[12] ;
    long long M, N, gcd, lcm ,tmp , mn;
    fgets(str_M, 12, stdin);
    fgets(str_N, 12, stdin);
    M = atoll(str_M);
    N = atoll(str_N);
    mn = M * N ;
    while (N > 0) {
        tmp = M % N;
        M = N;
        N = tmp;
    }
    gcd = M;
    lcm = mn / gcd;
    printf("GCD: %lld\n", gcd);
    printf("LCM: %lld\n", lcm);
}



