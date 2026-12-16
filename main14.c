#include <stdio.h>
int main(){
    int n=0;
    printf("Enter a number: ");
    scanf("%d", &n);
    for(int i=1; i<=n; i++){
        if(i==6){
            continue;
        }
        printf("%d\n", i);
    }
    
    return 0;
}