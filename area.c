//Area of square
#include<stdio.h>
int main(){
    float side, r;
    printf("enter side of the square: \n");
    scanf("%f", &side);
    printf("the area of the square is: %f \n", side*side);
    printf("enter radius of the circle: \n");
    scanf("%f", &r);
    printf("the area of the circle is: %f", 3.14*r*r);
    return 0; 
}