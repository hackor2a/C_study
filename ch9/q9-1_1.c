#include <stdio.h>

int main(void)
{
    double d1;

    printf("실수 입력 : ");
    scanf("%lf", &d1);
    printf("제곱 연산 출력 : %f\n", d1*d1);

    return 0;
}