#include <stdio.h>
int main(){
    /*int i=0;
    do{
        printf("%d\n", i); 
        i++;
    }while(i<=5);
    return 0;*/

    int n=0;
    //int sum=0;
    printf("Enter a number:");
    scanf("%d", &n);
    /*for (int i=1; i<=n; i++){
        sum= sum+i;
    }
    printf("The sum of the first %d natural numbers= %d", n, sum);
    for (int i=n; i>=1; i--){
        printf("%d\n", i);
    }*/
   /*for(int i=1, j=n; i<=n && j>= 1; i++, j--){
    sum= sum+i;
    printf("%d\n", j);
   }
   printf("The sum of the first %d natural numbers= %d", n, sum);*/
   for(int i=1; i<=10;i++){
    printf("%d\n", n*i);
   }


    return 0;
}