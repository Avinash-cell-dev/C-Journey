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

//mirror right angled triangle


#include <stdio.h>
int main(){
    int number;
    printf("Height: ");
    scanf("%d", &number);
    for(int i=0; i<number; i++){
        for(int s=0; s<number-1-i; s++){
            printf(" ");
        }
        for(int j=0; j<=i; j++){
            printf("*");
        }
        printf("\n");
    }
    return 0;
}


//inverted mirrored right angled triangle

#include <stdio.h>
int main(){
    int number;
    printf("enter a number: ");
    scanf("%d", &number);
    for(int i=0; i<number; i++){
        for(int s=number-i-1; s<number-1; s++){
            printf(" ");
        }
        for(int j=i; j<number; j++){
            printf("*");
        }
        printf("\n");
    }
    return 0;
}
