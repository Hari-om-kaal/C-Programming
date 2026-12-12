#include<stdio.h>
struct Employee
{
    int id;
    char name[50];
    float salaryl
};
void display(struct Employee e){
    printf("\n ID :%d",e.id);
    printf("\n name :%s",e.name);
    printf("\n salary :%.2f",e.salaryl);
}



int main(){
    struct Employee emp[3];
for(int i = 0; i < 3; i++)
{
    printf("Enter the value ID,Name,salary\n");
    scanf("%d %s %f",&emp[i].id,&emp[i].name,&emp[i].salaryl);
}
for (int i = 0; i <3; i++)
{
    display(emp[i]);
}

    return 0;
}