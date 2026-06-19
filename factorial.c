#include<stdio.h>

int main() {
    int num = 12;
    int fact = 1;
    for(int i=1;i<=num;i++){
        fact *= i;
    }
    printf("factorial = %d",fact);
    return 0;
}