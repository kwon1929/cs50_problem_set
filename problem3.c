#include <cs50.h>
#include <stdio.h>

// 잔돈 어느정도 사용할지, 동전 갯수 확인 
int main(void)
{
    // 돈 입력 
    int change = get_int("change owed: ");

    // 쿼터 25센트라 나누고, 나머니 연산자로 잔돈 계산 
    int quarters = change / 25;
    change = change % 25;

    int dimes = change / 10;
    change = change % 10;

    int nickels = change / 5;
    change = change % 5;

    int pennies = change;

    // 각 동전 갯수 출력
    printf("quartes: %i\n", quarters);
    printf("dimes: %i\n", dimes);
    printf("nickels: %i\n", nickels);
    printf("pennies: %i\n", pennies);

    // 총합 계산 
    int amount = quarters + dimes + nickels + pennies;

    // 총합 출력
    printf("총 %i개 동전\n", amount);
}
