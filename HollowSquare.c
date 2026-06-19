#include<stdio.h>

int main() {

    int i,j;

    for(i = 0;i<5;i++){
        
        for(int  k = 0; k < 5;k++){
            if(i == 0 || k == 4 || i ==4 || k == 0){
                printf("*");
            }else{
                printf(" ");
            }
        }
        printf("\n");
    }

}