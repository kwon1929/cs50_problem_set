#include <cs50.h>
#include <stdio.h>

int main(void)
{
    // 유저에게 a, b 값 받기 
    int a = get_int("a: ");
    int b = get_int("b: ");

    // 두 값을 사칙하는 연산 로직 
    printf("%i\n", a + b);
    printf("%i\n", a - b);
    printf("%i\n", a * b);
    printf("%i\n",a / b);
}