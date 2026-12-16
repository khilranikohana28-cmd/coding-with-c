#include <stdio.h>

int rev(int arr[], int n);
int print(int arr[], int n);

int main(){
    int arr[]={1, 2, 3, 4, 5};
    rev(arr, 5);
    print(arr, 5);
    return 0;

}

int print(int arr[], int n){
    for(int i=0; i<(n/2); i++){
        printf("%d\t", arr[i]);
    }
    printf("\n"); 
}

int rev(int arr[], int n){
    for(int i=0; i<(n/2); i++){
    int firstval= arr[i];
    int secondval= arr[n-i-1];
    arr[i]= secondval;
    arr[n-i-1]= firstval; 
    }
}