#include <stdio.h>

int main(){
    int i=0;
    printf("Enter a number: ");
    scanf("%d", &i);
    int *ptr= &i;
    int **pptr= &ptr;
    printf("%d", **pptr);
    return 0;
}