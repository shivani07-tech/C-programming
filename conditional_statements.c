//use of if-else

/* 
#include<stdio.h>
int main(){
    int age;
    printf("enter your age: \n");
    scanf("%d", &age);
    if(age>18){
        printf(" You are an adult !");
    }
    else {
        printf("You are not an adult !");
    }
    return 0;
} */ 

// use of else-if

/* 
#include<stdio.h>
int main(){
    int age;
    printf("enter your age: \n");
    scanf("%d", &age);
    if(age>18){
        printf(" You are an adult !");
    }
    else if( age>=13 && age<18){
        printf("you are a teenager ");

    }
    else{
        printf("child");
    }
    return 0; 
}  */ 


// Ternary operator;
/*
#include<stdio.h>
int main(){
    int age;
    printf("enter your age: \n");
    scanf("%d", &age);
    
    age>=18 ? printf("Adult") : printf("child");
    return 0; 

}
*/


// Switch case:


#include<stdio.h>
int main(){
    int day;  // 1- monday, 2- tues, 3- wed.............
    printf("enter a number to print the day: ");
    scanf("%d", &day);
    switch(day){
        case 1: printf("Monday");
        break;
        case 2: printf("Tuesday");
        break;
        case 3: printf("Wednesday");
        break;
        case 4: printf("Thursday");
        break;
        case 5: printf("friday");
        break;
        case 6: printf("saturday");
        break;
        case 7: printf("sunday");
        break;
        default: printf("not a valid day");
        }    
        return 0; 
} 