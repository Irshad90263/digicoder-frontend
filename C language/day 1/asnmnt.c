#include<stdio.h>
int main(){
    // int a=2,b=4;
    // printf("%d and %d",a,b);
    // int c=a;
    // a=b;
    // b=c;
    // printf("\n%d and %d",a,b);
    

    //without using third variable

    // int a=3,b=5;
    // printf("%d and %d",a,b);
    // a=a+b;
    // b=a-b;
    // a=a-b;
    // printf("\n %d and %d",a,b);


    //checking enterd year leap year or not

    // int a;
    // printf("enter year= ");
    // scanf("%d",&a);
    // if(a%4==0){
    //     printf("year %d is a leap year",a);
    // }
    // else{
    //     printf("year %d is not a leap year",a);
    // }

    //find grater num between four numbers

    int a,b,c,d;
    printf("enter first numbers= ");
    scanf("%d", &a);
    printf("enter second numbers= ");
    scanf("%d", &b);
    printf("enter third numbers= ");
    scanf("%d", &c);
    printf("enter 4th numbers= ");
    scanf("%d", &d);
    int greatest=(a>b)?a:b;
    greatest=(greatest<c)?c:greatest;
    greatest=(greatest<d)?d:greatest;
    printf("greatest number is %d",greatest);


    //printin all alphabets from A to Z

    // char a;
    // for(a='A';a<='Z';a++){
    //     printf("%c ",a);
    // }
    
}