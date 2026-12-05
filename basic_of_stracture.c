#include<stdio.h>
#include<string.h>
struct Student
{
    int id;
    int marks;
    char fav_char;
    char name[50];

};

int main(){
    struct Student Hariom,Vinay,Aditya;
    Hariom.id = 1;
    Vinay.id = 2;
    Aditya.id = 3;
    Hariom.marks = 98;
    Vinay.marks = 90;
    Aditya.marks = 100;
    Hariom.fav_char='p';
    Vinay.fav_char='A';
    Aditya.fav_char='q';
    
    printf("Hariom got %d marks\n",Hariom.marks);
    printf("Hariom got %d id\n",Hariom.id);
    printf("Hariom got %c fav_char\n",Hariom.fav_char);
    printf("                                 \n");
    printf("Vinay got %d marks\n",Vinay.marks);
    printf("Vinay got %d id\n",Vinay.id);
    printf("Vinay got %c fav_char\n",Vinay.fav_char);
    printf("                 \n");
    printf("Aditya got %d marks\n",Aditya.marks);
    printf("Aditya got %d id\n",Aditya.id);
    printf("Aditya got %c fav_char\n",Aditya.fav_char);
    strcpy(Hariom.name,"Harry porter");
    printf("Hariom's name is: %s\n",Hariom.name);
    

    return 0;
}