// prime number
#include <stdio.h>

int isPrime(int num)
{
    int cnt=0;
    if(num <= 1)
    {
        // printf("%d is not a prime number\n", num);
        return 0;
    }
    else
    {   // prime number has 2 factors = 1 & number itself (hence skipping factor 1, as it will be present for all positive numbers)
        for(int i = num; i>=2; i--)
        {
            if((num%i)==0)
                cnt++;
                
            if(cnt>1)
            {
                // printf("%d is not a prime number\n", num);
                return 0;
            }
        }
    }
}

int main()
{
    int a = 0;
    int result = 0;
    printf("Enter two numbers:\n");
    scanf("%d", &a);
    result = isPrime(a);
    if(result)
        printf("%d is a prime number\n", a);
    else
        printf("%d is not a prime number\n", a);
    return 0;
}
