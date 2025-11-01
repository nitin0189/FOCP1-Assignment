#include <stdio.h>

int main()
{
    int a[50], n, i;

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter %d numbers:\n", n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    for(i = 0; i < n; i++)
    {
        if(a[i] == 99)
        {
            printf("First 99 found at position %d", i + 1);
            return 0;
        }
    }

    printf("99 not found");

    return 0;
}
