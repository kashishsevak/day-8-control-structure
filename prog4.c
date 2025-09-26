#include<stdio.h>

int main()
{
    int a,b;

    printf("a is: ");
    scanf("%d",&a);
    
    printf("b is: ");
    scanf("%d",&b);

    if(a<=b)
    {
        printf("a is min");
    }
    else
    {
        printf("b is min");
    }

    return 0;
}