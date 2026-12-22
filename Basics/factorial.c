//Factorial of a number
#include <stdio.h>

int fact(int a)
{
    if(a == 1)
        return 1;
        
    return a * fact(a-1);
}

int main()
{
    int x = 5;
    int result = fact(x);
    printf("Factorial of %d is: %d.\n", x, result);
    
    return 0;
}
