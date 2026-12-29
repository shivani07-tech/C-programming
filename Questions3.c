// pass or fail:-
/*#include<stdio.h>
int main(){
    int marks;
    printf("Enter your marks: ");
    scanf("%d", &marks);
    if(marks>30 && marks<=100){
        printf("you are PASS !");
    }
    else if(marks<=30 && marks>=0){
        printf("you are FAIL !");
    }
    else{
        printf("invalid marks !");
    }
    return 0;
} */

// Grade System:-

/* #include<stdio.h>
int main(){
    int marks;
    printf("Enter your marks(0-100): ");
    scanf("%d", &marks);
    if(marks<30 && marks>=0){
        printf("Grade: C");
    }
    else if(marks>=30 && marks<70){
        printf("Grade : B");
    }
    else if(marks>=70 && marks<90){
        printf("Grade : A");
    }
    else if(marks>=90 && marks<=100){
        printf("Grade : A+");
    }
    else{
        printf("invalid marks !");
    }
    return 0;
} */

//WAP to check if a character entered by user is an uppercase char or not

/* #include<stdio.h>
int main(){
    char ch;
    printf("enter a character: ");
    scanf("%c",&ch);
    if(ch>='A' && ch<='Z'){
        printf("Uppercase Character!");
    }
    else if(ch>='a' && ch<='z'){
        printf("Lowercase char");
    }
    else{
        printf("invalid character");
    }
    return 0;
} */

// to check no. is naturalno.

#include<stdio.h>
int main(){
    float num;
    printf("enter a number: ");
    scanf("%f",&num);
    if(num>0 && num==(int) num){
        printf("Natural Number");
    }
    else{
        printf("not a natural number");
    }
    return 0;
}