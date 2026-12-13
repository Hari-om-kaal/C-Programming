#include<stdio.h>
struct student{
     int roll;
     char name[50];
     float marks;
};
int main(){
    struct student e[5];
    for (int  i = 0; i < 5; i++)
    {
        printf("Enter roll name marks ");
        scanf("%d %s %f",&e[i].roll,e[i].name,&e[i].marks);

    }
    float max1,max2;
    int pos;
    for (int  i = 0; i < 5; i++)
    {
        if (e[i].marks>max1)
        {
           max2 = max1;
           max1 = e[i].marks;
           pos = i;
        }
        else if(e[i].marks>max2 && e[i].marks < max1){
            max2 = e[i].marks;
        }
        
    }
    printf("Second highest Student: %s\n",e[pos].name);
    printf("second highest number: %.2f",max2);

    return 0;
}