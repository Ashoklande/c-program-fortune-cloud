#include<stdio.h>

int main() {

    int arr[] = {23,45,2,6,0,23};
    int size = sizeof(arr) / sizeof(arr[0]);
     for(int i = 0; i< size;i++){
        for(int j =0 ;j<size-1;j++){
            if(arr[i] < arr[j]){
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
     }

     for(int i =0;i<size;i++){
        printf("%d  ",arr[i] );
     }

    return 0;
}