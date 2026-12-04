// #include<stdio.h>
// int main(){
//     int a[5];
//     int min = a[0];
//    for (int  i = 0; i < 5; i++)
//    {
//      scanf("%d",&a[i]);
//    }
//    for (int i = 0; i < 5; i++)
//    {
//     if (a[i]<min)
//     {
//         min = a[i];
//     }
//    }
//    printf("Minimum = %d",min);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int a=10,b = 20;
//     int temp;
//     int *p=&a;
//     int *q=&b;
//     temp=*p;
//     *p=*q;
//     *q=temp;
//     printf("a = %d\n",a);
//     printf("b = %d\n",b);
// return 0;
// }


#include<stdio.h>
int main(){
    int a;
    scanf("%d",&a);
    int *p = &a;
    int c;
    c=*p * *p;
    printf("Square =%d",c);
    return 0;
}