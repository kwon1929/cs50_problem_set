#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int scores[3];

    scores[0] = get_int("scores1: ");
    scores[1] = get_int("scores2: ");
    scores[2] = get_int("scores3: ");

    int sum = 0;

    for (int i = 0; i < 3; i++)
    {
        sum = sum + scores[i];
    }
    float average = sum / 3.0;

    printf("Average: %.2f\n ", average);
}