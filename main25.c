#include <stdio.h>

void dow(int a, int b, int *sum, int *prod, int *avg);

int main(){
    int a=3;
    int b=5;
    int sum, prod, avg;
    dow(a, b, &sum, &prod, &avg);

    printf("sum= %d, prod= %d, avg= %d", sum, prod, avg);
    return 0;
}

void dow(int a, int b, int *sum, int *prod, int *avg){
    *sum= a+b;
    *prod= a*b;
    *avg= (a+b)/2;
}