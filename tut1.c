#include<stdio.h>
struct student
{
    int roll;
    char name[50];
    float marks;
    int arr[3];
};
int main(){
    struct student s[3];
    
    for (int i = 0; i < 3; i++)
    {
        printf("Enter roll,  name, marks");
        scanf("%d %s %f",&s[i].roll,&s[i].name,&s[i].marks);
    }
    float max = s[0].marks;
    int pos = 0;
    for (int  i = 0; i < 3; i++)
    {
        if (s[i].marks>max)
        {
            max = s[i].marks;
            pos = i;
        }
        
    }
    printf("Higest Student : %s",s[pos].name);
    printf("\n Highest Maeks : %.2f",max);
    
     
}
