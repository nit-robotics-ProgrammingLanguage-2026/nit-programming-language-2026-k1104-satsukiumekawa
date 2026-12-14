#include <stdio.h>

#define MAX_SIZE 100

void swapValues(int *first, int *second)
{
    int temporary = *first;
    *first = *second;
    *second = temporary;
}

int main(void)
{
    int count;
    int numbers[MAX_SIZE];

    if (scanf("%d", &count) != 1) return 0;

    for (int index = 0; index < count; index++)
    {
        scanf("%d", &numbers[index]);
    }

    // 配列の中から最小値を探して順番に並べる
    for (int current = 0; current < count - 1; current++)
    {
        int minimumIndex = current;

        for (int search = current + 1; search < count; search++)
        {
            if (numbers[search] < numbers[minimumIndex])
            {
                minimumIndex = search;
            }
        }

        // 最小値が別の位置にあれば値を交換する
        if (minimumIndex != current)
        {
            swapValues(&numbers[current], &numbers[minimumIndex]);
        }
    }

    for (int index = 0; index < count; index++)
    {
        printf("%d", numbers[index]);

        if (index < count - 1)
        {
            printf(" ");
        }
    }

    printf("\n");

    return 0;
}#include <stdio.h>

#define MAX_SIZE 100

void swapValues(int *first, int *second)
{
    int temporary = *first;
    *first = *second;
    *second = temporary;
}

int main(void)
{
    int count;
    int numbers[MAX_SIZE];

    if (scanf("%d", &count) != 1) return 0;

    for (int index = 0; index < count; index++)
    {
        scanf("%d", &numbers[index]);
    }

    // 配列の中から最小値を探して順番に並べる
    for (int current = 0; current < count - 1; current++)
    {
        int minimumIndex = current;

        for (int search = current + 1; search < count; search++)
        {
            if (numbers[search] < numbers[minimumIndex])
            {
                minimumIndex = search;
            }
        }

        // 最小値が別の位置にあれば値を交換する
        if (minimumIndex != current)
        {
            swapValues(&numbers[current], &numbers[minimumIndex]);
        }
    }

    for (int index = 0; index < count; index++)
    {
        printf("%d", numbers[index]);

        if (index < count - 1)
        {
            printf(" ");
        }
    }

    printf("\n");

    return 0;
}
