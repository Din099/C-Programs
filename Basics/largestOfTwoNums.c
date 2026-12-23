// largest of 2 numbers
#include <stdio.h>

int main()
{
    int a = 0, b = 0, largest=0;
    printf("Enter two numbers:\n");
    scanf("%d %d", &a, &b);
    largest = (a>b)?a:b;
    printf("Largest number between %d and %d is %d\n", a,b, largest);
    return 0;
}
