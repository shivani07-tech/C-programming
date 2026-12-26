#include<stdio.h>
int main(){
    int age;
    float pi;
    char ch;
    printf("enter your age : \n");
    scanf("%d", &age);
    printf("enter value of pi: \n");
    scanf("%f", &pi);
    printf("enter a character: \n");
    scanf(" %c", &ch);
    printf("your age is: %d \n",age );
    printf("the value of pi is: %f \n",pi);
    printf("the character is : %c", ch);
    return 0;
}