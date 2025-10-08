//switch case
#include<stdio.h>
int main()
{
int rollNo;
printf("enter your roll no (only for 1 to 5)=");
scanf("%d", &rollNo);
switch (rollNo)
{
case 1:
printf("abahy vishwakarma");
break;
case 2:
printf("priyanshu singh");
break;
case 3:
printf("irshad ali");
break;
case 4:
printf("vikas prajapati");
break;
case 5:
printf("himanshu sir");
break;
default:
printf("invalid");
}
printf("\n bye");
//return 0;

}