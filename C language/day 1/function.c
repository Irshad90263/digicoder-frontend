#include <stdio.h>
// user define function
// void welcome();
// void table();
// void welcome()
// {
//     printf("welcome to c funcctions");
// }
// void table(int num)
// {
//     for (int a = 1; a <= 10; a++)
//     {
//         printf("%d ", a * num);
//     }
//     printf("\n");
// }
int qube(int num){
    int q=num*num*num;
    return q;
}
int main()
{
    // table(5);
    // welcome();
    int x;
    printf("enter a number=");
    scanf("%d",&x);
    int ans=qube(x);
    printf("qube=%d",ans);
    return 0;
}