#include<stdio.h>
#include<string.h>
typedef struct{
    long long int id;
    char name[30];
    float cgpa;
    char grade;
}stud;

int main()
{
    stud s1;
    s1.id=710725121004;
    strcpy(s1.name,"Ariyaaaaaa");
    printf("%lld %s", s1.id,s1.name);
}