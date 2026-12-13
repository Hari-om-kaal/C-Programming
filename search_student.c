#include<stdio.h>
struct student
{
    int roll;
    char name[50];
    float marks;
};

int main(){
struct student e[5];
for (int  i = 0; i < 5; i++)
{
    printf("Enter roll,name, marks\n");
scanf("%d %s %f",&e[i].roll,e[i].name,&e[i].marks);

}

int search;
printf("Enter search student roll number\n");
scanf("%d",&search);
 int  found =0;
    int pos = -1;

for (int i = 0; i < 5; i++)
{
   
    if (e[i].roll == search)
    {
        found = 1;
        pos = i;
        break;
    }
}
if (found == 1)
{
    printf("Student name :%s\n",e[pos].name);
printf("student marks %.2f\n",e[pos].marks);
}
else{
    printf("stusend not found");
}



    return 0;
}
