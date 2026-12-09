#include<stdio.h>
int main()
{
    int a=10,b=20;
    // //Arithemetic operators
    // printf("Addition: %d\n", a+b);
    // printf("Subtraction: %d\n", a-b);   
    // printf("Multiplication: %d\n", a*b);
    // printf("Division: %d\n", a/b);
    // printf("Modulus: %d\n", a%b);
    // printf("Increment: %d\n", ++a);
    // printf("Decrement: %d\n", --b);
    // //Relational operators
    // printf("Equal to: %d\n", a==b);
    // printf("Not equal to: %d\n", a!=b);
    // printf("Greater than: %d\n", a>b);
    // printf("Less than: %d\n", a<b);
    // printf("Greater than or equal to: %d\n", a>=b);
    // printf("Less than or equal to: %d\n", a<=b);
    // //Logical operators
    // printf("Logical AND: %d\n", a&&b);
    // printf("Logical OR: %d\n", a||b);
    // printf("Logical NOT: %d\n", !a);
    // return 0;
    printf("%d\n", a+b);
    printf("%d\n", a-b);
    printf("%d\n", a/b);
    printf("%d\n", a%b);
    printf("%d\n", a*b);
    //Relational operators
    printf("%d\n", a==b);
    printf("%d\n", a!=b);
    printf("%d\n", a>b);
    printf("%d\n", a<b);
    printf("%d\n", a>=b);
    printf("%d\n", a<=b);
    //logical operators
    printf("%d\n", 5>3&&17>8);
    printf("%d\n", 12>5||17>24);
    printf("%d\n",!(-5>3 || 17>8));
    //Assignment operator
    int c=5;
    c+=10;
    c=c+10;
    printf("%d\n", c);
    //unary operator
    int d =22;
    printf("%d\n", d++);
    printf("%d\n", d--);
    printf("%d\n", ++d);
    printf("%d\n", --d);
    printf("%d\n", -d);
    printf("%d\n", +d);
    int e = 15;
    printf("%d %d %d %d %d\n", e++,e--,++e,--e,e);
    return 0;
}