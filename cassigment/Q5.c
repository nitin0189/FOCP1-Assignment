#include <stdio.h>

int main()
{
    int x, y;

    printf("Enter the coordinates (x y): ");
    scanf("%d %d", &x, &y);

    if (x > 0 && y > 0)
        printf("Point (%d, %d) lies in the 1st Quadrant.\n", x, y);
    else if (x < 0 && y > 0)
        printf("Point (%d, %d) lies in the 2nd Quadrant.\n", x, y);
    else if (x < 0 && y < 0)
        printf("Point (%d, %d) lies in the 3rd Quadrant.\n", x, y);
    else if (x > 0 && y < 0)
        printf("Point (%d, %d) lies in the 4th Quadrant.\n", x, y);
    else if (x == 0 && y == 0)
        printf("Point (%d, %d) lies at the Origin.\n", x, y);
    else if (x == 0)
        printf("Point (%d, %d) lies on the Y-axis.\n", x, y);
    else if (y == 0)
        printf("Point (%d, %d) lies on the X-axis.\n", x, y);

    return 0;
}
