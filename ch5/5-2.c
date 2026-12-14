#include <stdio.h>

int main(void)
{
    char ca = 10;
    char cb = 20;

    short sa = 1025;
    short sb = 4327;

    char addResultOne = ca + cb;
    short addResultTwo = sa + sb;

    printf("char형 변수 덧셈결과 : %d\n", addResultOne);
    printf("short형 변수 덧셈결과: %d\n", addResultTwo);

    return 0;
}