#include <stdio.h>
#define PI 3.14
#define SQUARE(x) ((x) * (x))
#define AREA(r) ((PI * (r) * (r)))

int main()
{
    printf("square: %d area:%f \n", SQUARE(2), AREA(2));
    return 0;
}
