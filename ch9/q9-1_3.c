#include <stdio.h>
#include <math.h>

int main(void)
{
    int x1, x2, y1, y2;
    double rootVal, rootValx, rootValy;

    printf("첫 번째 점의 좌표 입력 : ");
    scanf("%d, %d", &x1, &y1);

    printf("두 번째 점의 좌표 입력 : ");
    scanf("%d, %d", &x2, &y2);

    rootValx = (x1-x2) * (x1-x2);
    rootValy = (y1-y2) * (y1-y2);

    rootVal = sqrt(rootValx + rootValy);

    printf("두 점 사이의 거리 : %f\n", rootVal);

    return 0;
}