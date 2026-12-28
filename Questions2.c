// 1. WAP to find average of three numbers;
/* 
#include<stdio.h>
int main(){
    float num1, num2, num3;
    printf("enter number 1: \n");
    scanf("%f", &num1);
    printf("enter number 2: \n");
    scanf("%f", &num2);
    printf("enter number 3: \n");
    scanf("%f", &num3);
    printf("%f", (num1+num2+num3)/3);
    return 0; 
} */


// 2. WAP to check given character is digit or not:
/* 
#include<stdio.h>
int main(){
    char ch;
    printf("enter a character: \n");
    scanf("%c", &ch);
    printf("%d",ch>='0' && ch<='9');
    return 0;
} */


// 3.  WAP to find  smallest number

#include<stdio.h>
int main(){
    int num1, num2, small;
    printf("enter number 1: \n");
    scanf("%d", &num1);
    printf("enter number 2: \n");
    scanf("%d", &num2);
    small= (num1<=num2)*num1 + (num1>=num2)*num2;
    printf("%d", small);
    return 0;
}

