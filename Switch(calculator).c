#include<stdio.h>
int main()
{
    double num1,num2;
    char operator;
    printf("Enter a operator(+,-,*,/): ");
    scanf("%c",&operator);
    printf("Enter two number:  ");
    scanf("%lf%lf",&num1,&num2);
    switch(operator)
    {
    case '+':
        {
            printf("%lf+%lf=%lf",num1,num2,num1+num2);
            break;
        }
        case '-':
        {
            printf("%lf-%lf=%lf",num1,num2,num1-num2);
            break;
        }
        case '*':
        {
            printf("%lf*%lf=%lf",num1,num2,num1*num2);
            break;
        }
        case '/':
        {
            printf("%lf/%lf=%lf",num1,num2,num1/num2);
            break;
        }
    }
}
