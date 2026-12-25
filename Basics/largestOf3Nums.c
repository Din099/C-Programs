// largest of 3 numbers
#include <stdio.h>

int main()
{
    int a = 0, b = 0, c = 0, largestOf3=0;
    printf("Enter two numbers:\n");
    scanf("%d %d %d", &a, &b, &c);
    largestOf3 = ((a>b) ? ((a>c) ? a : c) : ((b>c) ? b : c));
    printf("Largest number between %d, %d and %d is %d\n", a,b,c, largestOf3);
    return 0;
}
