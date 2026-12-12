#include<stdio.h>
#include<string.h>

int main(){
    char a[30],b[30];
    scanf("%29s",a);

   strcpy(b,a);

    printf("%s\n",a);
   printf("%s",b);
    return 0;
}