#include<stdio.h>
#include<string.h>

int main() {
    char arr[] = "madam";
    char rev[20] ;
    int len = strlen(arr);
    // for(int i =0;i<len;i++){
    //     rev[i] = arr[len -1 -i];
    // }
    // for(int i =0;i<len;i++){
    //     if(rev[i] != arr[len -1 -i]){
    //         printf("string is not palindrome");
    //         break;
    //     }
    // }

     rev[len] = '\0';

    if(strcmp(arr,rev) == 0){
        printf("string is palindrome");
    }else{
        printf("string is not palindrome");
    }
}