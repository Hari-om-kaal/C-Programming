#include <stdio.h>
struct student
{
    int roll;
    char name[50];
    float marks;
};

int main()
{
    struct student e[4];
    for (int i = 0; i < 4; i++)
    {
        printf("Enter roll, name, marks");
        scanf("%d %s %f", &e[i].roll, e[i].name, &e[i].marks);
    }
    int pass = 0, fail = 0;
    for (int i = 0; i < 4; i++)
    {
        if (e[i].marks > 40)

        {
            pass++;
        }
        else
        {
            fail++;
        }
    }

    printf("Total pass student =%d\n", pass);
    printf("Total fail student =%d\n", fail);

    return 0;
}