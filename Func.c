//without return with argument
// #include<stdio.h>
// void add(int num1, int num2)
// {
//     int c = num1+num2;
//     printf("%d\n",c);
// }

// int main()
// {
//     int a=10, b=20;
//     add(a,b);
// }
//with return without argument
#include<stdio.h>
int sum(int no1, int no2)
{
    int s = no1+no2;
    return s;   
}

int main()
{
    int A = 10, B= 14;
    int res= sum(A,B);
    printf("%d\n", res+30);
}