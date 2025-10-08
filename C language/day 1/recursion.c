#include<stdio.h>
// void demo(){
//         printf("irshad ali");
//         demo(); for recursion
//     }
int factorial(int num){
    if(num>1){
        return num*factorial(num-1);
    }
    else{
        return 1;
    }
}
int main(){
//    demo(); 
//factorial using recursion
int ans= factorial(5);
printf("factorial =%d",ans);
return 0;
}