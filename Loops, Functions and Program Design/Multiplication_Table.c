#include <stdio.h>

int main() {
    int number;
    printf("Enter number: ");
    scanf("%d", &number);
    for(int i=1; i<11;i++){
        int product=i*number;
        printf("%d x %d = %d\n",number, i, product);
    }
    return 0;
}
