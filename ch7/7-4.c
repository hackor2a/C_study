#include <stdio.h>

int Quotient(int n1, int n2)
{
    return n1 / n2;
}

int Remainder(int n1, int n2)
{
    return n1 % n2;
}

void IntDivide(int n1,int n2)
{
    printf("%d/%d의 몫 : %d\n", n1, n2, Quotient(n1, n2));

    printf("%d/%d의 나머지 : %d\n", n1, n2, Remainder(n1, n2));  
}

int main(void)
{
    printf("5 나누기 2의 결과 *****\n");
    IntDivide(5, 2);
    printf("\n");

    printf("12 나누기 5의 결과 ***** \n");
    IntDivide(12, 5);
    printf("\n");

    return 0;
}