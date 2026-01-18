#include <cs50.h>
#include <stdio.h>

int main(void)
{
    float cel = get_float("celsius: ");

    float fah = (cel * 1.8 + 32);

    printf("fahrenheit is %f\n", fah );
}