#include<stdio.h>
int main()
{
    int a,b,c;
    scanf("%d %d %d",&a,&b,&c);
    if(a>b)
    {
        if(a>c)
        {
            printf("A is greater\n");
        }
        else
        {
            printf("C is greater\n");
        }
    }
    else
    {
        if(b>c)
        {
            printf("B is greater");
        }
        else
        {
            printf("C is greater");
        }
    }
}