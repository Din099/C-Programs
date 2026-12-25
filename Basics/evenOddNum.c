// even odd
#include <stdio.h>

int main()
{
    int a = 0;
    printf("Enter two numbers:\n");
    scanf("%d", &a);
    if((a%2) == 0)
        printf("%d is even number\n", a);
    else
        printf("%d is odd number\n", a);
    return 0;
}
