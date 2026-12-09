#include <stdio.h>

int gcd(int m, int x);

int main(void)
{
    int n = 0;
    const int target = 9966990;

    if (scanf("%d", &n) != 1)
    {
        return 1;
    }

    if (n > target)
    {
        printf("NG");
        return 0;
    }

    int answer = gcd(target, n);
    printf("%d", answer);
    return 0;
}

int gcd(int m, int x)
{
    if (m < 0)
    {
        m = -m;
    }
    if (x < 0)
    {
        x = -x;
    }

    while (x != 0)
    {
        int remainder = m % x;
        m = x;
        x = remainder;
    }

    return m;
}