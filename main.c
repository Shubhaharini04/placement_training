// #include<stdio.h>
// int subtractProductAndSum(int n) {
//     int sum=0, product =1;
//     while(n!=0)
//     {
//        int rem = n%10;
//        sum+=rem;
//        product*=rem;
//        n/=10;
     
//     }
//     return product-sum;
// }
// int main()
// {
//     int a = 234;
//     printf("%d", subtractProductAndSum(a));
// }
#include<stdio.h>
int addDigits(int num) {
    
    while(!(num>=0&&num<=9))
    {
        int sum=0;
        while(num!=0)
        {
        
            int rem=num%10;
            sum+=rem;
            num/=10;
        }
        num=sum;
    }
    return num;
}
int numberOfSteps(int num) {
    int i=0;
    while(num>0){
        if(num%2==0)
        {
            num/=2;
        }
        else
        {
            num-=1;
        }
        i++;
    }
    return i;
}
   

   
