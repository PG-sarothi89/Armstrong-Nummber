#include <stdio.h>  //armstrong number
int main()
{

    int q, result = 0, count, cnt, mul = 1, number;

    printf("Enter a number to check if it is a arm strong number or not: ");
    scanf("%d", &number);

    q = number;
    count = 0;
    while (q != 0)
    {
        q = q / 10;
        count++;
    }
    cnt = count;
    q = number;

    while (q != 0)
    {
        int rem = q % 10;
        while (cnt != 0)
        {
            mul = mul * rem;
            cnt--;
        }
        result = result + mul;
        cnt = count;
        q = q / 10;
        mul = 1;
    }
    if (result == number)
    {
        printf("%d is an armstrong number", number);
    }
    else
    {
        printf("%d is not an armstrong number", number);
    }
    return 0;
}