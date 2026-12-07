#include <stdio.h>
int main()
{
  int amount = 50;
  //-------------------
    int fiften = amount / 50;
    int twen = amount % 50 / 20;
    int five = (amount - (50 * fiften) - (20 * twen)) / 5;
    int one = amount % 5;
    printf("1: %d\n5: %d\n20: %d\n50: %d\n", one, five, twen, fiften);



  return 0;
}