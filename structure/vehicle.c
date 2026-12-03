#include <stdio.h>
struct vehicle
{
    int regno;
    char name[30];
    char city[45];
    int year;
};
int main()
{
    struct vehicle v1 = {456, "kaira singh", "lucknow", 2026};
    printf("registration no. : %d\n", v1.regno);
    printf("name of owner: %s\n", v1.name);
    printf("city: %s\n", v1.city);
    printf("year:%d\n", v1.year);
    return 0;
}
