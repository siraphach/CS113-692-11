#include <stdio.h>
int main()
{
  int amount = 50;
  //-------------------
    int fifty = amount / 50;
    amount -= 50 * fifty ;
    int twenty = amount / 20;
    amount -= 20 * twenty ;
    int five = amount / 5;
    amount -= 5 * five ;
    printf("1: %d\n", amount);
    printf("5: %d\n", five);
    printf("20: %d\n", twenty);
    printf("50: %d\n", fifty);
  return 0;
}