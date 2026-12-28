#include<stdio.h>
union number
{
int num1;
float num2;

};


int main(){
    union number s;
    printf("Enter value of num1:");
    scanf("%d",&s.num1);
    printf(" value of num1: = %d\n",s.num1);
  
     printf("Enter value num2 :");

     scanf("%f",&s.num2);
     printf("the valuse of num2 = %.2f",s.num2);

    return 0;
}