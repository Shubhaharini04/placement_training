#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int k=n*2-1;
    int row=n*2-1;
    for(int i=1;i<=row;i++)
    {
        for(int j=1; j<=k;j++)
        {
            printf("*");
        }
        if(i>=n)
        k+=2;
        else
        k-=2;
        printf("\n");
    }
}