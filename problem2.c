#include <cs50.h>
#include <stdio.h>
// 섭씨에서 화씨 변환 
int main(void)
{
    // 소수점 섭씨를 get_float 함수를 통해 받는다 
    float cel = get_float("celsius: ");

    // 화씨 전환 수식 
    float fah = (cel * 1.8 + 32);

    // 결과 프린트, %f 를 통해 소수점까지 나오게 
    printf("fahrenheit is %f\n", fah );
}