#include <stdio.h>
#include <math.h>
#include <string.h>

float sA(int a);
float cA(int r);
float rA(int l, int b);

int main(){
    int a;
    int r;
    int l;
    int b;
    char ch[50];
    printf("Enter the shape for which you want the area of (square, rectangle, cricle): ");
    scanf("%c", &ch);
    if(strcmp(ch, "square")){
        printf("Enter the side of the square: ");
        scanf("%d", &a);
        printf("The area of the square= %d", sA);
    }
    else if(strcmp(ch, "rectangle")){
        printf("Enter the lenght of the rectangle: ");
        scanf(" %d", &l);
        printf("Enter the breadth of the rectangle");
        scanf(" %d", &b);
        printf("The area of the rectangle= %d", rA);
    }
    else if(strcmp(ch, "circle")){
        printf("Enter the radius of the circle: ");
        scanf("%d", &r);
        printf("The area of the square= %d", cA);
    }
    else{
        printf("WRONG CHOICE!!!");
    }
    return 0;
}

float sA(int a){
    return a*a;
}
float cA(int r){
    return 3.14*r*r;
}
float rA(int l, int b){
    return l*b;
}