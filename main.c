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
// #include<stdio.h>
// int addDigits(int num) {
    
//     while(!(num>=0&&num<=9))
//     {
//         int sum=0;
//         while(num!=0)
//         {
        
//             int rem=num%10;
//             sum+=rem;
//             num/=10;
//         }
//         num=sum;
//     }
//     return num;
// }
// int numberOfSteps(int num) {
//     int i=0;
//     while(num>0){
//         if(num%2==0)
//         {
//             num/=2;
//         }
//         else
//         {
//             num-=1;
//         }
//         i++;
//     }
//     return i;
// }
   
// #include<stdio.h>
// int main(){
//     int n;
//     scanf("%d", &n);
//     int nums[n], answers[n];
//     for(int i=0;i<n;i++){
//         scanf("%d", &nums[i]);
//     }
//     int prefix = 1;
//     for(int i=0;i<n;i++){
//         answers[i]=prefix;
//         prefix*=nums[i];
//     }

//     int suffix = 1;
//     for(int i=n-1;i>=0;i--){
//         answers[i]*=suffix;
//         suffix*=nums[i];
//     }
//  for(int i=0;i<n;i++){
//     printf("%d ", answers[i]);
//  }
// }
   
// #include<stdio.h>
// int main(){ 
//     char s[1000];
//     scanf("%s", &s);

//     for(int i=0;s[i]!='\0';i++){
//         if(s[i]>='A'&&s[i]<='Z'){
//             s[i]=s[i]+32;
//         }
//     }
//     printf("%s\n", s);
// }
#include <stdio.h>
int main(){
    char s[100], t[200];
    scanf("%s %s", &s,&t);

    int i=0,j=0;
    while(s[i]!='\0'&&t[j]!='\0'){
        if(s[i]==t[j]){
            i++;
        }
        j++;
    }
    if(s[i]=='\0')
    {
        printf("true");
    }
    else{
        printf("False");
    }
}