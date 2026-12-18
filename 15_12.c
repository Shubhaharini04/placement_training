#include<stdio.h>
int main()
{
    int num1, num2,count=0;
    int fir=0,sec=1;
    int sum=0;
    scanf("%d %d", &num1,&num2);
    for(int i=1;;i++){
    sum=fir+sec;
    sec = sum;
    if(fir%num1==0){
       count++;
       if(count==num2)
       {
        printf("%d", i);
        break;
       }
    }
  }

}
