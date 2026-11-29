#include <stdio.h>

int main() {
    int num1;
    printf("Enter number: ");
    scanf("%d", &num1);
    int sum=(num1*(num1+1))/2;
    printf("sum = %d",sum);
    return 0;
}
