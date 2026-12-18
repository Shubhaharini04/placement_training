// #include<stdio.h>
// bool isPowerOfThree(int n) {
    
//     if(n<=0){
//         printf("false");
//     }
//     while(n%3==0){
//         n=n/3;
//     }
//     return n==1;
// }
// int main()
// {
//     int a=0;
//     printf("%d",isPowerOfThree(a));
// }
// #include<stdio.h>
// bool isPalindrome(int x) {
//     if(x<0)
//     {
//         return false;
//     }
//     long rev=0;
//     int original=x;
//     while(x!=0){
//         int rem=x %10;
//         rev=rev*10+rem;
//         x=x/10;
//     }     
//     return original==rev;
// }
// int main()
// {
//     int a=191;
//     // scanf("%d\n", &a);
//     printf("%d", isPalindrome(a));
// }
// #include<stdio.h>
// int fib(int n){
// if(n==0|| n==1)
// {
//     return n;
// }
// int a=0,b=1,c=0;
// for(int i=1;i<n;i++){
//     c=a+b;
//     a=b;
//     b=c;
// }
// return c;
// }
// int main()
// {
//     int g=10;
//     printf("%d", fib(g));
// // }
// #include<stdio.h>
// bool isUgly(int n) {
//     if(n<=0)
//     return false;
//     while(n%2==0){
//         n=n/2;
//     }
//     while(n%3==0){
//         n=n/3;
//     }
//     while(n%5==0){
//         n=n/5;
//     }
//     return n==1;
// }
// int main()
// {
//     int bill=12;
//     printf("%d", isUgly(bill));
// }
// #include<stdio.h>
// bool isHappy(int n) {
//  int sum=0;
//  while(n!=1 && n!=4){
//     sum=0;
//     while(n!=0){
//         int rem = n%10;
//         sum= sum+rem*rem;
//         n=n/10;
//     }
//     n=sum;
//   }
//     return n==1;  
// }
// int main(){
//     int a=24;
//     printf("%d", isHappy(a));
// }
// #include<stdio.h>
// int main()
// {
//     int n;
//     scanf("%d",&n);
//     int m,o;
//     m=1;
//     o=n;
//     for(int i=1;i<=n;i++)
//     {
//         for(int j=1;j<=m;j++)
//         {
//             printf(" ");
//         }
//             for(int k=1;k<=o;k++)
//             {
//                 printf("* ");
//             }
//             m++;
//             o--;
//             printf("\n");
        
//     }
    
// }
// 
// #include<stdio.h>
// int numWaterBottles(int numBottles, int numExchange)
// {
//     int total=numBottles;
//     while(numBottles>=numExchange)
//     {
//         numBottles=numBottles-numExchange;
//         numBottles=numBottles+1;
//         total++;
//     }
//     return total;
// }
// int main()
// {
//     int bott=55,les=5;
//     printf("%d",numWaterBottles(bott,les));
// }
// #include<stdio.h>
// int countOdds(int low, int high){
// int count=0;
// for(int i=low; i<=high;i++){
//     if(i%2!=0){
//      count++;
//     }
// }
// return count;
// }
// int main()
// {
//     int mm=3,nn=34;
//     printf("%d", countOdds(mm,nn));
// }


// bool divisorGame(int n) {
//     int x;
//    if(x<n && n%2==0)
//    {
//     return true;
//    }
//    else 
//    {
//     return  0;
//    }
//    return n;
// }
// #include<stdio.h>
// int numberOfCuts(int n) {
//   if(n>=1 && n%2==0){
//     n = n/2;
//     return n;
//   }
//   else if(n==1)
//   return 0;
//   else
//   return n;
// }

// int main()
// {
//     int a=1;
//     printf("%d",numberOfCuts(a));
// }
#include<stdio.h>
int armstrong(int n)
{
  int count=0, temp=n, temp1=n;
  while(n!=0)
  {
    count++;
    n=n/10;
  }
  int total=0;
  while(temp!=0)
{
  int rem=temp%10;
  int sum=1;
  for(int i=1;i<=count;i++)
  {
   sum=sum*rem;
  }
  total=total+sum;
  temp=temp/10;
}
 if(temp1==total)
 {
  return true;
 }
 else
 return false;
}
int main()
{
  int x=153;
  printf("%d", armstrong(x));
}