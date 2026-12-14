#include <stdio.h>

int main(void)
{
    double realOne = 12.345678;
    double realTwo = 0.123456;

    double addResult = realOne + realTwo;
    double minResult = realOne - realTwo;

    printf("실수의 덧셈결과 : %f\n", addResult);
    printf("실수의 밸셈결과 : %f\n", minResult);

    return 0;
}