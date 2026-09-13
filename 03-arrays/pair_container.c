#include <stdio.h>

int main()
{
    int n;
    printf("Enter the array size: ");
    scanf("%d", &n);

    int arr[n];

    int m;
    printf(" Enter the max load need: ");
    scanf("%d", &m);

    for (int i = 0; i < n; i++)
    {
        printf(" Enter the element : ");
        scanf("%d", &arr[i]);
    }

    int x, y;
    x = 0;
    y = 0;

    for (int i = 0; i < n; i++)
    {
        for (int j = 1; j < n; j++)
        {
            if (arr[i] + arr[j] == m)
            {
                x = arr[i];
                y = arr[j];
            }
        }
        if (x != 0 && y != 0)
        {
            printf(" %d and %d is the pair equal to max load", x, y);
        }
        break;
    }
    return 0;
}