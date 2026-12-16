#include <stdio.h>

void sq(int n);
void _sq(int *n);

int main(){
    int n=5;
    sq(n);
    printf("number= %d\n", n);
    _sq(&n);
    printf("%d\n", n);
    return 0;
}
//call by value
void sq(int n){
    n=n*n;
    printf("square= %d\n", n);
}
void _sq(int *n){
    *n=*n * (*n);
    printf("%d\n", *n);
}