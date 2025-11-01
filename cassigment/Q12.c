#include <stdio.h>

int main()
{
    int a[50], n, i, max, min;

    printf("Enter number of scores: ");
    scanf("%d", &n);

    printf("Enter scores: ");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    max = min = a[0];

    for(i = 1; i < n; i++)
    {
        if(a[i] > max)
            max = a[i];
        if(a[i] < min)
            min = a[i];
    }

    printf("\nMaximum score = %d", max);
    printf("\nMinimum score = %d", min);

    return 0;
}
