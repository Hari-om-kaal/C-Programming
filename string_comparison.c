#include<stdio.h>
int main(){
    char a[10],b[10];
   // scanf("%29s %29s",a,b);
   fgets(a,sizeof(a),stdin);
   fgets(b,sizeof(b),stdin);
    if (strcmp(a,b)==0)
    {
        printf("String are equal");
    }
    else{
        printf("String are not equal");
    }
    
    return 0;
}