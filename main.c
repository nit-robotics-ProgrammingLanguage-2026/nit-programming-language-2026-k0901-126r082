
#include <stdio.h>

#define SIZE 10

int main(void)
{
    int numbers[SIZE];
    int position;

    for (position = 0; position < SIZE; position++)
    {
        if (position == 0)
        {
            if (scanf("%d", &numbers[position]) != 1)
                return 0;
        }
        else
        {
            if (scanf(" ,%d", &numbers[position]) != 1)
                return 0;
        }
    }

    printf("%d\n", numbers[SIZE - 1]);

    return 0;
}
