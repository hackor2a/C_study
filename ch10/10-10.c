#include <stdio.h>

int GOTOFT(void);

int main(void)
{
    printf("무조건 가 본다! \n");
    goto SPECIAL;
    printf("과연 돌아왔을까? \n");
    return 0;
}

int GOTOFT(void)
{
SPECIAL:
    return 123;
}