
#include <stdio.h>

void swap(int *first, int *second);

int main(void)
{
    int value1;
    int value2;

    if (scanf("%d,%d", &value1, &value2) != 2)
    {
        return 0;
    }

    swap(&value1, &value2);

    printf("%d,%d\n", value1, value2);

    return 0;
}

void swap(int *first, int *second)
{
    int saved = *first;

    *first = *second;
    *second = saved;
}