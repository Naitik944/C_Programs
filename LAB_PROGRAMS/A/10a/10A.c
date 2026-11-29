#include <stdio.h>

int input();
char inputChoice();
float calculate(int a,int b,char choice);
void output(int a,int b,char choice,float result);
int errorFlag=0;

int main() {
    int a,b;
    char choice;
    float result;
    printf("Enter the first number: ");
    a=input();
    printf("Enter the second number: ");
    b=input();
    choice=inputChoice();
    result=calculate(a,b,choice);
    output(a,b,choice,result);
    return 0;
}
int input() {
    int n;
    scanf("%d",&n);
    return n;
}
char inputChoice() {
    char ch;
    printf("\nCalculator Menu");
    printf("\n+ : Addition");
    printf("\n- : Subtraction");
    printf("\n* : Multiplication");
    printf("\n/ : Division");
    printf("\n% : Modulus");
    printf("\n0 : Exit\n");
    printf("Enter your choice: ");
    scanf(" %c",&ch);
    return ch;
}
float calculate(int a,int b,char choice) {
    float res=0;
    errorFlag=0;

    switch(choice) {
        case '+':
            res=a+b;
            break;
        case '-':
            res=a-b;
            break;
        case '*':
            res=a*b;
            break;
        case '/':
            if (b==0)
                errorFlag=2;
            else
                res=(float)a/b;
            break;
        case '%':
            if (b==0)
                errorFlag=3;
            else
                res=a%b;
            break;
        case '0':
            errorFlag=4;
            break;
        default:
            errorFlag=1;
    }
    return res;
}
void output(int a,int b,char choice,float result) {
    if (errorFlag==1)
        printf("Invalid operator.\n");
    else if (errorFlag==2)
        printf("Division by zero is not allowed.\n");
    else if (errorFlag==3)
        printf("Modulus by zero is not allowed.\n");
    else if (errorFlag==4)
        printf("Exiting the calculator.\n");
    else
        printf("\nResult: %d %c %d = %.2f\n",a,choice,b,result);
}