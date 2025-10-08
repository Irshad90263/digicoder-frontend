#include<stdio.h>
#include<string.h>
int main(){
    char name[10];
    printf("enter your name=");
    gets(name);
    printf("your name=%s",name);
    int length = strlen(name);
    printf("\n name length = %d",length);
    strupr(name);
    printf("\n name in uppercase = %s",name);
    strlwr(name);
    printf("\n name in lowercase=%s", name);
    strrev(name);
    printf("\n name in revers=%s",name);
    

    return 0;
}