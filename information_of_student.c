#include<stdio.h>
struct student
{
    int roll;
    char name[20];
    int age;
    float marks;
};

int main(){
struct student hariom;
scanf("%d",&hariom.roll);
scanf("%s",&hariom.name);
scanf("%d",&hariom.age);
scanf("%f",&hariom.marks);
printf("Roll number = %d\n",hariom.roll);
printf("Name = %s\n",hariom.name);
printf("Age = %d\n",hariom.age);
printf("Marks = %f\n",hariom.marks);

    return 0;
}