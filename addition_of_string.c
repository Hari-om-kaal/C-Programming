#include<stdio.h>
#include<string.h>
int main(){
   char a[30];
   char b[30];
   fgets(a, sizeof(a),stdin);
   fgets(b, sizeof(b),stdin);
   a[strcspn(a, "\n")] = '\0';
   b[strcspn(b, "\n")] = '\0';
    strcat(a,b);
   printf("%s\n",a);

  
    return 0;

}