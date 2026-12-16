#include <stdio.h>

float convert(float celsius);

int main(){
    float far=convert(38);
    printf("far: %f", far);
    
    return 0;

}

float convert(float celsius){
    int far= celsius*(9.0/5.0)+32;
    return far;
}