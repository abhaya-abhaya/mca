#include<stdio.h>
int find_sum(int a,int b)
{
return a+b;
}
int main()
{
int num1,num2,sum;
printf("Enter two integers:");
scanf("%d%d",&num1,&num2);
sum=find_sum(num1,num2);
printf("Sum:%d\n",sum);
return 0;
}
