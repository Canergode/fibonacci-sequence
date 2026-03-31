#include <stdio.h>
#include <stdlib.h>

// Function to generate and print n Fibonacci numbers
void fibonacci(int n)
{
    int i,a=0,b=1,c;

    for(i=1;i<=n;i++)
    {
        printf("%d ",a);
        c=a+b;
        a=b;
        b=c;
    }
}

int main()
{
    int number;

    // get how many Fibonacci numbersto generate
    printf("How many Fibonacci numbers to generate:\n");
    scanf("%d",&number);

    fibonacci(number);

    return 0;
}
