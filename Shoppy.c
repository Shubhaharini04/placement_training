#include <stdio.h>
int main()
{
    float amt, dis, fin, result;
    scanf("%f", &amt);
    printf("Shopping amount:%.2f\n",amt);
    if (amt >=10000)
    {
        dis = amt*0.20;
        printf("Discount: 20%%\n");
        printf("Discount amount:&.2f\n", dis);
    }
    else if (amt>5000 && amt<9999)
    {
        dis = amt*0.10;
        printf("Discount:10%%\n");
        printf("Discount amount:%.2f\n",dis);
    
    }
    else if (amt>1000 && amt<4999)
    {
        dis = amt*0.05;
        printf("Discount:5%%\n");
        printf("Discount amount:%.2f\n",dis);
    }
    else 
    {
        dis = 0;
        printf("Discount:0%%\n");
        printf("Discount amount:%.2f\n",dis);
    }
    fin = amt - dis;
    printf("Final amount:%.2f\n", fin);
}


