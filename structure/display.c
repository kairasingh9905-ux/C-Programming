#include <stdio.h>
#include <string.h>
struct student
{
    int roll;
    char name[30];
    float marks;
};
void display(struct student s1)
{
    printf("roll no. : %d\n", s1.roll);
    printf("name : %s\n", s1.name);
    printf("marks: %.2f\n", s1.marks);
}
int main()
{
    struct student s1 = {34, "kushagra", 87};
    display(s1);
    return 0;
}
