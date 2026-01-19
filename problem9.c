#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int numbers [] = {10, 20, 30, 40, 50};

    // 배열 출력
    printf("Array: ");
    for (int i = 0; i < 5; i++)
    {
        printf("%i ", numbers[i]);
    }
    printf("\n");

    // 전체 크기
    printf("Total size: %lu bytes\n", sizeof(numbers));

    // 정수 하나 크기
    printf("Size of one integer: %lu bytes\n", sizeof(numbers[0]));

    // 배열 길이
    int length = sizeof(numbers) / sizeof(numbers[0]);
    printf("Array length: %i\n", length);
}
