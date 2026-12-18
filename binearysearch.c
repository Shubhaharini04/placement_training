#include<stdio.h>
#include<stdbool.h>
bool binarysearch(int ary[],int key, int n)
{
    int left =0;
    int right = n-1;
    while(left<=right){
        int mid =(left+right)/2;
        if(key==ary[mid])
              return true;
        else if(key<ary[mid])
          right=mid-1;
        else 
          left=mid+1;
    }    
    return false;
}
int main(){
     int n;
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    int key;
    scanf("%d", &key);
    if(binarysearch(arr,key,n))
    {
        printf("found");
    }
    else
    {
        printf("not found");
    }
}
