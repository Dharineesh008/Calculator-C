#include<stdio.h>
int main(){
    double a,b,c;
    char op;
    printf("Enter First number:\n");
    scanf("%lf",&a);
    printf("Enter Second number:\n");
    scanf("%lf",&b);
    printf("Enter Expression(+,-,*,/):\n ");
    scanf(" %c",&op);
    switch(op){
        case '+': c=a+b;break;
        case '-': c-a-b;break;
        case '*': c=a*b;break;
        case '/':
        if(b==0){
            printf("divison by %d is unknown",b);
            c=a/b;break;
        } 
        c=a/b;break;
        default: printf("Invalid Expression");break;
        }
        printf("Result of %.2lf %c %.2lf is %.2lf",a,op,b,c);
    return 0;
}