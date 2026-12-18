#include<stdio.h>
struct student{
    char name[100];
    int age;
    float marks;
};
void main()
{
    struct student s1;
    printf("Enter Name: ");
    scanf("%s",&s1.name);
    printf("%s",s1.name);
    printf("\n Enter Age :");
    scanf("%d",&s1.age);
    printf("%d",s1.age);
}