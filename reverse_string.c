// #include<stdio.h>
// #include<string.h>
// int main(){
//     char a[100];
//     int length = 0;
//     fgets(a,sizeof(a),stdin);
//     a[strcspn(a, "\n")] = '\0';
//     while (a[length] != '\0')
//     {
//            length++;
//     }
//     printf("Reverse =");
    
//     for (int i = length-1; i >=0; i--)
//     {
//      printf("%c", a[i]);
//     }
       
//     return 0;
// }

#include<stdio.h>
#include<string.h>
int main(){
    char a[100];
   // scanf("%99s",a);
   fgets(a,sizeof(a),stdin);
     a[strcspn(a, "\n")] = '\0';
    strrev(a);
    printf("Reverse= %s",a);
    return 0;
}