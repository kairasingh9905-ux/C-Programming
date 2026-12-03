#include <stdio.h>
struct student
{
    int roll;
    char names[30];
    float marks;
};
int main()
{
    struct student s1 = {45, "kushagra", 67};
    struct student *ptr;
    ptr = &s1;
    printf("roll no: %d\n", ptr->roll);
    printf("name: %s\n", ptr->names);
    printf("marks: %.2f\n", ptr->marks);
    return 0;
}
