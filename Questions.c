// No. divisible by 2 or not
/* even or odd
     even -> 1
     odd -> 0 */
#include<stdio.h>
int main(){
    int num;
    printf("enter a number: \n");
    scanf("%d", &num);
    printf("%d \n" ,num%2==0);
    printf("%d", num>9 && num<100);    // No. is double digit no. or not

    return 0;


}
