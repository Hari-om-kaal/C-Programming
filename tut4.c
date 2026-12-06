#include<stdio.h>
struct student
{
    int roll;
    char name[50];
    float marks1;
    float marks2;
    float marks3;
    float total;
    float avg;
};
int main(){
struct student e;

printf("Enter roll and name\n");
scanf("  %d %s",&e.roll,  &e.name);

printf("Enter 3 subject marks\n");
scanf("%f %f %f",&e.marks1,&e.marks2,&e.marks3);
e.total = e.marks1 + e.marks2 + e.marks3;
e.avg = e.total/3.0;
printf("Roll = %d\n",e.roll);
printf("Name = %s\n",e.name);
printf("Total marks = %.2f\n",e.total);
printf("Avagrage = %.2f\n",e.avg);

    return 0;
}