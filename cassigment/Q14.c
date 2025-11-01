#include <stdio.h>
int main() {
    int n, count = 0;

    printf("Enter number of values: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d values:\n", n);
    for(int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    for(int i = 0; i < n; i++) {
        int num = arr[i], isPrime = 1;

        if(num < 2)
            isPrime = 0;
        else {
            for(int j = 2; j <= num / 2; j++) {
                if(num % j == 0) {
                    isPrime = 0;
                    break;
                }
            }
        }

        if(isPrime)
            count++;
    }

    printf("\nPrime numbers in array: %d", count);
    return 0;
}
