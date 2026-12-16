#include <stdio.h>
int main(){
    int n=0;
    printf("Enter a number: ");
    scanf("%d", &n);
    int i=0;
    while(i<=n){
        printf("%d\n", i);
        i++;
    }
    return 0;
}