#include<stdio.h>
#include<string.h>
int main(){
    char a[30];
    int i = 0;
    fgets(a,sizeof(a),stdin);
    while (a[i] !='\0')
    {
        i++;

    }
    printf("Length = %d",i);
    return 0;
}