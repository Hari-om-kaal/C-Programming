#include<stdio.h>
union student
{
    int roll;
    float marks;
};

int main(){
    union student e[3];
    for (int  i = 0; i < 3; i++)
    {
       printf("Enter roll, marks");
       scanf(" %d",&e[i].roll);
       printf("Student Roll: %d\n",e[i].roll);
       scanf(" %f",&e[i].marks);
       printf("Student Marks: %.2f\n",e[i].marks);
    }

    return 0;
}