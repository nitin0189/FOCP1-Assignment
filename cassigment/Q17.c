#include <stdio.h>

int main() {
    int arr[50], n, i, pos;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("\nArray before deletion:\n");
    for(i = 0; i < n; i++)
        printf("%d ", arr[i]);

    printf("\n\nEnter position to delete (1 = front, %d = end): ", n);
    scanf("%d", &pos);

    for(i = pos - 1; i < n - 1; i++)
        arr[i] = arr[i + 1];

    n--;

    printf("\nArray after deletion:\n");
    for(i = 0; i < n; i++)
        printf("%d ", arr[i]);

    return 0;
}
