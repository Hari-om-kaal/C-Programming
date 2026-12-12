#include<stdio.h>
struct student{
      int roll;
      char name[50];
      float marks;
};
int main(){
    struct student s[4];
    for (int  i = 0; i< 4; i++)
    {
        printf("Enter roll,name,marks");
        scanf("%d %s %f",&s[i].roll,s[i].name,&s[i].marks);
    }
    float min  = s[0].marks;
    int pos = 0;
    for (int  i = 0; i < 4; i++)
    {
        if (s[i].marks<min)
        {
            min = s[i].marks;
            pos = i;
        }
        
    }
    printf("Minimum student : %s\n", s[pos].name);
    printf("Minimum marks : %.2f\n", min);
    return 0;

}
