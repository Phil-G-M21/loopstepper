#include <stdio.h>
int main(void)
{
    int n, i, sum = 0;
    printf("Enter n: ");
    scanf("%d", &n);
    i = 1;
    do
    {
        printf("%d ", i);
        sum += i;
        i++;
    } while (i <= n);
    printf("\nSum = %d\n", sum);
    return 0;
}
