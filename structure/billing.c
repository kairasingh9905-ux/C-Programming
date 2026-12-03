#include <stdio.h>
struct product
{
    int id;
    char name[50];

    float price;
    int qty;
    float total;
};
int main()
{
    struct product p1 = {101, "laptop", 45675, 2, p1.price * p1.qty};
    printf("id :%d\n", p1.id);
    printf("product :%s\n", p1.name);
    printf("total price: %.2f\n", p1.total);
    return 0;
}
