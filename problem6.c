#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int numbers[4];

    for (int i = 0; i < 4; i++)
    {
        numbers[i] = get_int("Numbers%i: ", i + 1);
    }
    printf("Reversed: ");
    for (int i = 3; i >= 0; i--)
    {
        printf("%i ", numbers[i]);
    }
    printf("\n");

}