#include <stdio.h>

int main() {
    int num;
    int isPrime = 1;

    printf("Enter a Number: ");
    scanf("%d", &num);

    if (num <= 1) {
        isPrime = 0;
    } else {
        for (int i = 2; i <= num / 2; i++) {
            if (num % i == 0) {
                isPrime = 0;
                break;
            }
        }
    }

    if (isPrime)
        printf("Number is a prime");
    else
        printf("Number is not a prime");

    return 0;
}