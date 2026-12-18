#include<stdio.h>
#include<stdbool.h>
#include<string.h>
// int main()
// {
//     //string declaration
//     char name[20]="Jagan";
//     char name1[20]="Akshay";
//     char name2[20]={'g','o','k','u','l','\0'};
//     printf("%s\n", name2);

//     //user input
//     char name3[20];
//     scanf("%s",&name3);
//     printf("%s\n", name3);
//     getchar(); //to catch the space for the next scanf
//     char greet[30];
//     fgets(greet,sizeof(greet),stdin);
//     printf("%s\n",greet);
//     //string functions
//     //string length
//     char program[30]="Java programming";
//     printf("%d\n", strlen(program));
//     //string copy
//     char copy[20]="Node.js";
//     char copiedby[20];
//     strcpy(copiedby,copy);
//     printf("%s\n", copiedby);
//     // string catentation
//     char caty[20]="Hello ";
//     char tocaty[20]="Ariya!!!";
//     strcat(caty,tocaty);
//     printf("%s\n", caty);
//     printf("%s\n",tocaty);
//     //string compare
//     char comp[20]="ARiyaaaa";
//     char comp1[20]="Ariyaaa";
//     printf("%d\n",strcmp(comp,comp1));
//     //string reverse
//     char reverse[20]="TOH";
//     strrev(reverse);
//     printf("%s\n", reverse);
//     getchar();
//     //ASCII
//     char ch;
//     scanf("%c\n",&ch);
//     printf("%d\n",ch);
//     char ch1='A';
//     ch1=ch1+32;
//     printf("%c\n",ch1);
// } 
// int main(){
//     char name[]="Jagan";
//     char *p=name;
//     for(int i=0;i<strlen(name);i++)
//     {
//         printf("%c",*(p+i));
//     }
//     printf("\n");
// //find the length wihtout using strlen
// char programming[]="Java";
// int i=0;
// while(programming[i]!='\0')
// {
//     i++;
// }
// printf("%d", i);
// }
// void reverseString(char* s, int sSize) {
//     char *left=s;
//     char *right = s+sSize-1;
//     while(left<right)
//     {
//         char temple=*(left);
//         *left=*right;
//         *right=temple;
//         left++;
//         right--;
//     }
// }
// bool isAnagram(char* s, char* t)
// {
//     int result[26]={0};
//     int i =0;
//     while(*(s+i)!='\0')
//     {
//         result[*(s+i)-'a']++;
//         i++;
//     }
//     int j=0;
//     while(*(t+j)!='\0')
//     {
//         result[*(t+j)-'a']--;
//         j++;
//     }
//     for(int i=0;i<26;i++)
//     {
//         if(result[i]!=0)
//         return false;
//     }
//     return true;
// }

// int main()
// {
//     bool result[26];
//     char s[50];
//     scanf("%s",&s);
//     getchar();
//     char t[50];
//     scanf("%s", &t);
//     isAnagram(s,t);
//     if(result)
//     {
//         printf("true");
//     }
//     else
//     printf("false");

// }

// int main() {
//     char s[100], temp;
//     printf("Enter string: ");
//     scanf("%s", s);

//     int i = 0, j = strlen(s) - 1;

//     while (i < j) {
//         if (!(s[i]=='a' || s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i]=='u' ||
//               s[i]=='A' || s[i]=='E' || s[i]=='I' || s[i]=='O' || s[i]=='U')) {
//             i++;
//         }
//         else if (!(s[j]=='a' || s[j]=='e' || s[j]=='i' || s[j]=='o' || s[j]=='u' ||
//                    s[j]=='A' || s[j]=='E' || s[j]=='I' || s[j]=='O' || s[j]=='U')) {
//             j--;
//         }
//         else {
//             temp = s[i];
//             s[i] = s[j];
//             s[j] = temp;
//             i++;
//             j--;
//         }
//     }

//     printf("Output: %s\n", s);
//     return 0;
// }
// #include <stdio.h>

// int main() {
//     char s[100];
//     int n, count = 1, i;

//     printf("Enter sentence: ");
//     scanf("%[^\n]", s);

//     printf("Enter input value: ");
//     scanf("%d", &n);

//     for (i = 0; s[i] != '\0'; i++) {
//         if (s[i] == ' ') {
//             count++;
//             if (count > n) {
//                 break;
//             }
//         }
//         printf("%c", s[i]);
//     }

//     return 0;
// }
