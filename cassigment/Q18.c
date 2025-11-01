#include <stdio.h>

int main() {
    int n, duplicate = 1;
    
    printf("Enter number of values in the array: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d values:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Duplicates in the Array: ");
    for (int i = 0; i < n; i++) {
        int alrdyPrt = 0;  // to check if number already printed

        // check if arr[i] already printed
        for (int k = 0; k < i; k++) {
            if (arr[k] == arr[i]) {
                alrdyPrt = 1;
                break;
            }
        }

        if (alrdyPrt == 1) continue;

        // check for duplicate ahead
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                printf("%d ", arr[i]);
                duplicate = 0;
                break;
            }
        }
    }

    if (duplicate == 1)
        printf("-1");

    return 0;
}
