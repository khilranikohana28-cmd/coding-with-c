#include <stdio.h>
int main(){
    for(float i=1.0; i<=5.0; i=i+0.1){
        printf("%.1f\n", i);
    }
    for(char ch='a'; ch<='z'; ch=ch+1){
        printf("%c\n", ch);
    }
    return 0;
}