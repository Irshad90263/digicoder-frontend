#include<stdio.h>
int main()
{
    //while loop
    int a=1;
    while (a<=5)
    {
        printf("%d\n",a);
        a++;
    }   
    //for loop
    for(int i=1;i<=5;i++)
    {
        printf("%d\n",i);
    }
     //do while loop
    int b=1;
    do
    {
        printf("%d\n",b);
        b++;
    }
     while (b<=5);  
}