#include <stdio.h>

int main() {
    int n;
    printf("Enter number of values: ");
    scanf("%d", &n);

    int a[n];
    printf("Enter %d values:\n", n);
    for(int i=0; i<n; i++)
        scanf("%d", &a[i]);

    if(n < 2)
        printf("Peak value not possible!");
    else {
        printf("Peak value(s): ");
        for(int i=1; i<n-1; i++) {
            if(a[i] >= a[i-1] && a[i] >= a[i+1])
                printf("%d ", a[i]);
        }
    }

    return 0;
}
