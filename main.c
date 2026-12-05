
#include <stdio.h>

void swap(int *first, int *second);

int main(void)
{
    int left;
    int right;

    if (scanf("%d %d", &left, &right) != 2)
    {
        return 0;
    }

    swap(&left, &right);

    printf("%d,%d\n", left, right);

    return 0;
}

void swap(int *first, int *second)
{
    int saved;

    saved = *first;
    *first = *second;
    *second = saved;
}