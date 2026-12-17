#include <stdio.h>
int main()
{
    int a,b;
    char op;
    printf("====== CALCULATOR =====\n");
    printf("Enter first numbers: ");
    scanf("%d",&a);
    printf("Enter operator(+,-,*,/):");
    scanf(" %c", &op);
    printf("Enter second number: gcc");
    scanf("%d",&b);

    switch (op)
    {
    case '+':
        printf("result = %d" , a+b);
        break;
    case '-':
        printf("result = %d" , a-b);
        break;

    case '*':
        printf("result = %d" , a*b);
        break;

    case '/':
    if(b!=0)
        printf("result = %d" , a*b);
    else
       printf("Cannot divide by zero"); 
        break;   
       
    default:
    printf("invalide operators");
        break;
    }
    return 0 ;
}