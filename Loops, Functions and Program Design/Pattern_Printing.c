//right-angled triangle

#include <stdio.h>
int main(){
    int number;
    printf("enter a number: ");
    scanf("%d", &number);
    for(int i=0; i<number; i++){
        for(int j=0; j<=i; j++){
            printf("*");
        }
        printf("\n");
    }
    return 0;
}


//inverted right angled triangle

#include <stdio.h>
int main(){
    int number;
    printf("enter a number: ");
    scanf("%d", &number);
    for(int i=0; i<number; i++){
        for(int j=number; j>=i+1; j--){
            printf("*");
        }
        printf("\n");
    }
    return 0;
}
