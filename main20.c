#include <stdio.h>

int calc(int s, int m, int sans);

int main(){ 
    int s=95;
    int m=96;
    int sans=94;
    /*printf("Enter science marks: ");
    scanf("%d", s);
    printf("Enter maths marks: ");
    scanf("%d", m);
    printf("Enter sanskrit marks: ");
    scanf("%d", sans);*/
    printf("percentage is: %d", calc(s, m, sans));

    return 0;

}

int calc(int s, int m, int sans){
    return ((s+m+sans)/3);

}