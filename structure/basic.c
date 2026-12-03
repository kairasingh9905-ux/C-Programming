#include <stdio.h>
struct student
{
    int roll;
    char name[30];
    float marks;
};
int main()
{
    struct student s[50];
    int n, top = 0;
    printf("enter number of students: ");
    scanf(" %d", &n);
    for (int i = 0; i < n; i++)
    {
        printf("roll no , name , marks: ");
        scanf("%d %29s %f", &s[i].roll, s[i].name, &s[i].marks);
        if (s[i].marks > s[top].marks)
        {
            top = i;
        }
    }
    for (int i = 0; i < n; i++)
    {
        printf("%d %s %.2f ", s[i].roll, s[i].name, s[i].marks);
    }
    printf("topper: %d %s %.2f", s[top].roll, s[top].name, s[top].marks);
}
