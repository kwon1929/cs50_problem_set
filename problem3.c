#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int change = get_int("change owed: ");

    int quarters = change / 25;
    change = change % 25;

    int dimes = change / 10;
    change = change % 10;

    int nickels = change / 5;
    change = change % 5;

    int pennies = change;

    // 출력
    printf("quartes: %i\n", quarters);
    printf("dimes: %i\n", dimes);
    printf("nickels: %i\n", nickels);
    printf("pennies: %i\n", pennies);

    int amount = quarters + dimes + nickels + pennies;

    printf("총 %i개 동전\n", amount);
}
