// #include<stdio.h>
// int main()
// {
//     // int a=10;
//     // int *p=&a;
//     // printf("%d\n",a);
//     // printf("%p\n",p);
//     // printf("%p\n", &p);
//     // printf("%d\n",*p);
//     // *p=100;
//     // printf("%d\n", a);
//     // int **q=&p;
//     // printf("%p\n",q);
//     // printf("%d\n",**q);

// int d=256;
// int *g=&d;
// printf("%d\n",d);
// printf("%d\n",*g);
// int h=256;
// char *j=&h;
// printf("%d\n",h);
// printf("%d",*j);
// }
// #include<stdio.h>
// int main()
// {
//     int arr[8]={14,34,55,67,89,99,100,104};
//     int *p=arr;
//     for(int i=0;i<8;i++){
//         printf("%d ", *(p));
//         }
//         printf("\n");
//         for(int i=0;i<8;i++){
//         printf("%d ", *(p+2));
//         }
//         printf("\n");
//         for(int i=0;i<8;i++){
//         printf("%d ", *((p+2)+i));
    
//     }
// }

//find max
// #include <stdio.h>
// int main()
// {
//     int a=10,b=20,c=30;
//     int *ptr[3];
//     ptr[0]=&a;
//     ptr[1]=&b;
//     ptr[2]=&c;
//     printf("%d ", *ptr[0]);
//     printf("%d ", *ptr[1]);
//     printf("%d ", *ptr[2]);

//     printf("\n");
    
//     int d=40,e=50,f=60;
//     int *ptr1[3]={&d,&e,&f};
//     for(int i=0;i<3;i++)
//     {
//         printf("%d ",*ptr[i]);
//     }
//     printf("\n");

//     //find max
//     int y[4]={12,45,67,89};
//     int *p=y;
//     int max=*p;
//     for(int i=0;i<4;i++){
//         if(max<(p+i))
//          max=*(p+i);
//     }
//     printf("%d \n",max);

//     //count odd even number
//     int oddcount = 0,evencount=0;
//     for(int i=0;i<8;i++)
//     {
//         if(*(p+i)%2==0)
//             evencount++;
//         else
//             oddcount++;
//     }
//     printf("Even count =%d\n", evencount);
//     printf("Odd count = %d\n", oddcount);

//     //reverse array using pointers

//     int arr7[]={12,67,-8,19,69};
//     int *left=arr7;
//     int *right=arr7+4;
//     while(left<right)
//     {
//         int temp=*left;
//         *left=*right;
//         *right=temp;
//         left++;
//         right--;
//     }
//     int *pointer=arr7;
//     for(int i=0;i<5;i++)
//     {
//         printf("%d ", *(pointer+i));
//     }
// }
// #include<stdio.h>
// int findMaxConsecutiveOnes(int * nums, int numsSize)
// {
//     int max=0;
//     int count=0;
//     for(int i=0; i<numsSize;i++)
//     {
//         if(*(nums+i))
//         {
//             count++;
//             if(max<count)
//                max=count;
//         }
//         else
//         count=0;
//     }
//     return max;
// }
// int main()
// {
//     int arr[]={1,0,1,1,1,1};
//     int result = findMaxConsecutiveOnes(&arr[0],6);
//     printf("%d", result);
// }
