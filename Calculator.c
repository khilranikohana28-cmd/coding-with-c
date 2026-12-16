#include <stdio.h>
int main(){
    char op= '\0';
    double num1=0.0;
    double num2=0.0;
    double result=0.0;

    printf("Enter a number: ");
    scanf("%lf", &num1);

    printf("Enter an operator(+, -, *, /): ");
    scanf(" %c", &op);

    printf("Enter another number: ");
    scanf("%lf", &num2);
    
    switch (op)
    {
    case '+':
        result= num1+num2;
        
        break;
    case '-':
        result= num1-num2;
       
        break;
    case '*':
        result= num1*num2;
        
        break;
    case '/':
        
        if(num2==0){
            printf("You cant divide by 0.\n");
        }
        else{
            result= num1/num2;
        }
        
        break;
    
    
    default:
        printf("Invalid Character.\n");
        break;
    }
    printf("The result= %lf", result);
    return 0;

}