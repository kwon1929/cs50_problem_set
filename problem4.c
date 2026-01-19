#include <cs50.h>
#include <stdio.h>

// 배열 문제 (유저에게 for 문을 활용하여 점수 3번 받고 소수점 평균 구하기) 
int main(void)
{
    // 배열 로직 
    int scores[3];

    // 1,2,3번 점수 배열에 순서대로 넣기 
    scores[0] = get_int("scores1: ");
    scores[1] = get_int("scores2: ");
    scores[2] = get_int("scores3: ");

    int sum = 0;

    // for 문으로 계속 받기 
    for (int i = 0; i < 3; i++)
    {
        sum = sum + scores[i];
    }
    // 소수점 평균 계산 로직 
    float average = sum / 3.0;

    // 출력 소수점 2자리만 나오게 
    printf("Average: %.2f\n ", average);
}