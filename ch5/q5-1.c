#include <stdio.h>

int main(void)
{
    long long n1 = +2147483647;
    long long n2 = -2147483648;

    printf("오버플로우 발생 전 : %lld\n", n1);
    n1 = n1 + 100;
    printf("오버플로우 발생 후 : %lld\n\n", n1);

    printf("언더플로우 발생 전 : %lld\n", n2);
    n2 = n2 -100;
    printf("언더플로우 발생 후 : %lld\n", n2);

    return 0;
}