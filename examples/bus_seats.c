#include <stdio.h>

int main(void)
{
    for (char row = 'A'; row <= 'D'; row++)
    {
        for (int seat = 1; seat <= 5; seat++)
        {
            printf("%c%d  ", row, seat);
        }
        printf("\n");
    }
    return 0;
}
