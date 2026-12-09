#include <stdio.h>

long long int add(long long int a, long long int b)
{
    long long int c = a + b + 1;
    return c;
}

int add_digits(long long int c)
{
    int sum = 0;
    int digit;

    while(c > 0)
    {
        digit = c % 10;
        sum = sum + digit;
        c = c / 10;
    }

    return sum;
}

void check_prime(int sum)
{
    int count = 0;

    if(sum <= 1)
    {
        printf("Not a Prime");
        return;
    }

    for(int i = 1; i <= sum; i++)
    {
        if(sum % i == 0)
        {
            count++;
        }
    }

    if(count == 2)
    {
        printf("Prime");
    }
    else
    {
        printf("Not a Prime");
    }
}

int main()
{
    long long int a = 269312436151;
    long long int b = 342116151007;

    long long int c = add(a, b);

    int sum = add_digits(c);

    printf("Added Number = %lld\n", c);
    printf("Sum of Digits = %d\n", sum);

    check_prime(sum);

    return 0;
}