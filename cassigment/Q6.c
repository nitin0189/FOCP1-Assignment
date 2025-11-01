#include <stdio.h>

int main()
{
    int choice;
    int num, rem;
    int decimal = 0, base = 1;
    int binary = 0, place = 1;

    printf("1. Binary to Decimal\n");
    printf("2. Decimal to Binary\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    if (choice == 1)
    {
        printf("Enter a binary number: ");
        scanf("%d", &num);

        while (num > 0)
        {
            rem = num % 10;
            decimal = decimal + rem * base;
            num = num / 10;
            base = base * 2;
        }

        printf("Decimal number = %d", decimal);
    }
    else if (choice == 2)
    {
        printf("Enter a decimal number: ");
        scanf("%d", &num);

        while (num > 0)
        {
            rem = num % 2;
            binary = binary + rem * place;
            num = num / 2;
            place = place * 10;
        }

        printf("Binary number = %d", binary);
    }
    else
    {
        printf("Invalid choice!");
    }

    return 0;
}
