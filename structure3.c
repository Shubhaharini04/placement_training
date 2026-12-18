#include<stdio.h>
#include<string.h>
struct Student {
    int id;
    char name[30];
    float cgpa;
    char grade;
};
void print(struct Student s3)
{
    struct Student *ptr = &s3;
    ptr->id = 109;
    strcpy(ptr->name,"Iris");
    printf("%d %s", ptr->id,ptr->name);
}
void display(struct Student s2){
    s2.id = 103;
    strcpy(s2.name,"Jingle");
    printf("%d %s\n", s2.id,s2.name);
}
 int main()
 {
    struct Student s1;
    struct Student *ptr=&s1;
    ptr->id=101;
    strcpy(ptr->name, "Aryaaaa");
    ptr->cgpa=9.8;
    ptr->grade='A';
    printf("%d %s %.1f %c\n", ptr->id, ptr->name, ptr->cgpa, ptr->grade);
    //function passing
    struct Student s2;
    display(s2);
    //function passing using pointer
    struct Student s3;
    print(s3); 
 }