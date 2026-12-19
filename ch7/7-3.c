#include <stdio.h>

int Add(int n1, int n2)
{
    int result = n1 + n2;
    return result; 
}

int Min(int n1, int n2)
{
    return n1 - n2;
}

int main(void)
{
    int addResult;

    /* 함수 호출 case 1 */
    addResult = Add(3, 5);
    printf("덧셈 결과 : %d\n", addResult);

    /* 함수 호출 case 2 */
    printf("뺄셈 결과 : %d\n", Min(5, 2));


    return 0;
}