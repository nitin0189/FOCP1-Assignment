#include <stdio.h>

int main()
{
    int num, r, sum, orignal = 0;

    printf("Enter number: ");
    scanf("%d", &num);

    orignal = num; 

    while(num > 0)
    {
      r = num % 10;      
      sum = sum + r*r*r; 
      num = num / 10;    
    }

    if(sum == orignal)
        printf("Armstrong number");
    else
        printf("Not Armstrong number");

    return 0;
}
