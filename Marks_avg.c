#include<stdio.h>
  struct student
    {
        int roll;
        char name[50];
        float m1,m2,m3;
        int total;
        float avg;
    };
    
int main(){
    struct student s1;
    printf("Enter roll number");
    scanf("%d",&s1.roll);
    printf("Enter name");
    scanf("%s",&s1.name);
    printf("Enter three sub markes");
    scanf("%f %f %f",&s1.m1,&s1.m2,&s1.m3);
     s1.total = s1.m1+s1.m2+s1.m3;
     s1.avg = s1.total/3.0;
     printf(" Total = %d\n",s1.total); 
    printf(" Average = %.2f",s1.avg); 
    return 0;
}
