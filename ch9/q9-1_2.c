#include <stdio.h>

int main(void)
{
    int n1, n2;
    
    printf("두 개의 정수를 입력하세요 : ");
    scanf("%d %d", &n1, &n2);

    printf("덧셈 : %d\n", n1+n2);
    printf("뺄셈 : %d\n", n1-n2);
    printf("나눗셈 : %d 몫 : %d\n", n1/n2, n1%n2);

    return 0;
}