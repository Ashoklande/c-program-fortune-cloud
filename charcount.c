//character count from string;


#include<stdio.h>
#include<string.h>
int main() {
    char arr[] = "Ashoka1$";
    int len = strlen(arr);
    int count = 0;
    for(int i=0;i<len;i++){
        if(arr[i] >= 65 && arr[i] <= 90 || arr[i] >= 97 && arr[i] <= 122){
            count++;
        }
    }

    //also i can compare with 'a-z' && 'A-Z'

    printf("%d",count);
    return 0;
}