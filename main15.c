#include <stdio.h>
int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    int fact=1;
    for(int i=1; i<=n; i++){
        /*if(i% 2==0){
            continue;*/
            fact = fact*i;
        }
        printf("%d\n", fact);
    return 0;
    }
    
