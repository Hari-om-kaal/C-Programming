#include<stdio.h>
int main(){
    int age;
    float marks;
    char grade;
    printf("Enter the age");
    scanf("%d",&age);
    printf("Enter the marks");
    scanf("%f",&marks);
    printf("Enter the  grade");
    scanf(" %c",&grade);
    printf("\n----Student Details-----\n");
    printf("Age: %d\n", age);
    printf("Marks: %.2f\n", marks);
    printf("Grade: %c\n", grade);


    return 0;
}
