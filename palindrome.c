#include<stdio.h>

int main(){
   int num = 121;
   int original = num; //original value need to compare with reverse num ;
    int rev = 0;
   while(num > 0){
    int digit = num % 10;
    rev = rev * 10 + digit ; //making place to fit 
    num = num / 10;
   }

   if(rev == original){
    printf("num is Armstrong");
   }else{
    printf("number is not armstrong.");
   }
    return 0;
}