#include <stdio.h>

int main(void)
{
    int score, total;

    for (int student = 1; student <= 3; student++)
    {
        total = 0;
        printf("\nStudent %d\n", student);

        for (int quiz = 1; quiz <= 4; quiz++)
        {
            printf("  Enter quiz %d score: ", quiz);
            scanf("%d", &score);
            total += score;
        }

        printf("  Total for student %d: %d / 40\n", student, total);
    }
    return 0;
}
