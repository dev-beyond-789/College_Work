#include<stdio.h>

int main()
{
    int i, x, y;

    printf("Enter x and y: ");
    scanf("%d%d", &x, &y);

    for(i = 1; i <= 100; i++)
    {
        if(i % x == 0 && i % y != 0)
        {
            printf("%d\t", i);
        }
    }

    return 0;
}