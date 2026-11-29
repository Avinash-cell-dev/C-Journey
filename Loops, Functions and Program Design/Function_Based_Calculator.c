#include <stdio.h>

float add(float num1, float num2){
    return num1+num2;
}
float subtract(float num1, float num2){
    return num1-num2;
}
float multiply(float num1, float num2){
    return num1*num2;
}
float divide(float num1, float num2){
    if(num2==0){
        printf("Error: Division by zero!\n");
        return 0;
    }
    return num1/num2;
}

int main() {
    float num1, num2;
    char opr;
    printf("Enter number1 and number 2 and Operator: ");
    scanf("%f %f %c", &num1, &num2, &opr);
    switch(opr){
        case '+':
            printf("%f\n",add(num1, num2));
            break;
        case '-':
            printf("%f\n",subtract(num1, num2));
            break;
        case '*':
            printf("%f\n",multiply(num1, num2));
            break;
        case '/':
            printf("%f\n",divide(num1, num2));
            break;
        default:
            printf("Invalid input");
    }
    return 0;
}
