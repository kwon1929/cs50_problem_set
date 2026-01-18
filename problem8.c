#include <cs50.h>
#include <stdio.h>

int main(void)
{
    string s = "HELLO!";

    // 문자열 출력
    printf("String: %s\n", s);

    printf("Address of string: %p\n", s);

    for (int i = 0; i < 6; i++)
    {
        printf("%c at %p\n", s[i], &s[i]);
    }
}