// 2d array
//  #include<stdio.h>
//  int main()
//  {
//      int n,m;
//      scanf("%d %d", &n,&m);
//      int arr[n][m];
//      for (int i=0;i<n;i++){
//           for(int j=0;j<m;j++){
//              scanf("%d", &arr[i][j]);
//           }
//      }
//       for (int i=0;i<n;i++){
//           for(int j=0;j<m;j++){
//              printf("%d", arr[i][j]);
//           }
//           printf("\n");
//       }

// }
// matrix addition
// #include<stdio.h>
// int main()
// {
//     int n,m,c,d;
//     scanf("%d %d", &n,&m);
//     int arr[n][m];
//     for (int i=0;i<n;i++){
//          for(int j=0;j<m;j++){
//             scanf("%d", &arr[i][j]);
//          }
//     }
//     scanf("%d %d", &c,&d);
//     int arr2[c][d];
//     for(int i=0;i<c;i++){
//         for(int j=0;j<d;j++)
//         {
//             scanf("%d ", &arr2[i][j]);
//         }
//     }
//     int result[n][m];
//     for(int i=0;i<n;i++){
//         for(int j=0;j<m;j++){
//             result[i][j]= arr[i][j + arr2[i][j]];
//         }
//     }
//     for (int i=0;i<n;i++){
//          for(int j=0;j<m;j++){
//             printf("%d ", result[i][j]);
//          }
//          printf("\n");
//      }
//     }

// //matrix subtraction
// #include<stdio.h>
// int main()
// {
//     int n,m,c,d;
//     scanf("%d %d", &n,&m);
//     int arr[n][m];
//     for (int i=0;i<n;i++){
//          for(int j=0;j<m;j++){
//             scanf("%d", &arr[i][j]);
//          }
//     }
//     scanf("%d %d", &c,&d);
//     int arr2[c][d];
//     for(int i=0;i<c;i++){
//         for(int j=0;j<d;j++)
//         {
//             scanf("%d ", &arr2[i][j]);
//         }
//     }
//     int result[n][m];
//     for(int i=0;i<n;i++){
//         for(int j=0;j<m;j++){
//             result[i][j]= arr[i][j - arr2[i][j]];
//         }
//     }
//     for (int i=0;i<n;i++){
//          for(int j=0;j<m;j++){
//             printf("%d ", result[i][j]);
//          }
//          printf("\n");
//      }
//     }
// matrix multiplication
// #include <stdio.h>
// int main()
// {
//     int a, b, c, d;
//     scanf("%d %d %d %d", &a, &b, &c, &d);
//     if (b != c)
//     {
//         printf("Invlaide inputs\n)");
//         return 0;
//     }
//     int mat1[a][b];
//     int mat2[c][d];
//     for (int i = 0; i < a; i++)
//     {
//         for (int j = 0; j < b; j++)
//         {
//             scanf("%d ", &mat1[i][j]);
//         }
//     }
//     for (int i = 0; i < c; i++)
//     {
//         for (int j = 0; j < d; j++)
//         {
//             scanf("%d ", &mat2[i][j]);
//         }
//     }
//     int result[a][d];
//     for (int i = 0; i < a; i++)
//     {
//         for (int j = 0; j < d; j++)
//         {
//             result[i][j] = 0;
//             for (int k = 0; k < b; k++)
//             {
//                 result[i][j] += mat1[i][j] * mat2[i][j];
//             }
//         }
//     }
//     for (int i = 0; i < a; i++)
//     {
//         for (int j = 0; j < d; j++)
//         {
//             printf("%d ", result[i][j]);
//         }
//     }
//     printf("\n");
// }

// int removeElement(int* nums, int numsSize, int val) {
//     int *p=nums;
//     int k=0;
//     for(int i=0;i<numsSize;i++){
//         if(*(p+i)!=val)
//         {
//             *(p+k)=*(p+i);
//             k++;
//         }
//     }
//     return k;
// }

// int* runningSum(int* nums, int numsSize, int* returnSize) {
//     int *p=nums;
//     for(int i=1;i<numsSize;i++)
//     {
//         *(p+i)= *(p+i)+*(p+i-1);
//     }
//     *returnSize=numsSize;
//     return nums;
// }
// int pivotIndex(int* nums, int numsSize) {
//     int *p=nums;
//     int total=0;
//     int left=0;
//     for(int i=0;i<numsSize;i++)
//     {
//         total+=*(p+i);
//     }
//     for(int i=0;i<numsSize;i++)
//     {
//         int right = total-left-*(p+i);
//         if(left==right){
//             return i;
//         }
//         left+=*(p+i);
//     }
//     return -1;
// }

// int missingNumber(int* nums, int numsSize) {
//     int total=0;
//     int *p=nums;
//     for(int i=0;i<numsSize;i++){
//         total+=*(p+i);
//     }
//     int sum=0;
//     for(int i=0;i<=numsSize;i++){
//         sum+=i;
//     }
//     return sum-total;
// }
// #include <stdio.h>
// int maxProfit(int *prices, int pricesSize)
// {
//     int *p = prices;
//     int minprices = *p;
//     int maxprices = 0;

//     for (int i = 0; i < pricesSize; i++)
//     {
//         if (*(p + i) < minprices)
//         {
//             minprices = *(p + i);
//         }
//         int profit = *(p + i) - minprices;
//         if (profit > maxprices)
//             maxprices = profit;
//     }
//     return maxprices;
// }
// int main()
// {
//     int n;
//     scanf("%d", &n);
//     int nums[n];
//     for (int i = 0; i < n; i++);
//     {
//         scanf("%d", &nums[i]);
//     }
//     printf("profit %d", maxProfit(nums, n));
// }
// #include<stdlib.h>
// #include<stdio.h>
// bool* kidsWithCandies(int* candies, int candiesSize, int extraCandies, int* returnSize) {
//     int *p=candies;
//     int max =*p;
//     for(int i=0;i<candiesSize;i++)
//     {
//         if(*(p+i)>max)
//         max=*(p+i);
//     }
//     bool* result=(bool*)malloc((size_t)candiesSize*sizeof(bool));
//     *returnSize = candiesSize;
//     for(int i=0;i<candiesSize;i++)
//     {
//         result[i]=(candies[i]+extraCandies>=max);
//     }
//     return result;
// }
// int main()
// {

// }

