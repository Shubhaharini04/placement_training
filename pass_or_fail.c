#include<stdio.h>
int main()
{
    float m1,m2;
    scanf("%f %f", &m1,&m2);

    if(m1>35)
    {
        if(m2>35)
        {
            printf("pass\n");
        }
        else
        {
             printf("Fail\n");
        }
    }
    else
    {
        printf("fail\n");
    }
}