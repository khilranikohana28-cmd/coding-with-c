#include <stdio.h>

int main(){
    int choice=0; 
    float pounds =0.0f;
    float kilograms= 0.0f;

    printf("Weight conversion calculator:\n");

    printf("1. Kilograms to pounds.\n");
    printf("2. Pounds to kilograms.\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    if(choice ==1){
        printf("Enter the weight in kilograms: ");
        scanf("%f", &kilograms);
        pounds= kilograms*2.20462;
        printf("The weight in pounds is: %.2f", pounds);
    }
    else if(choice==2){
        printf("Enter the weight in pounds: ");
        scanf("%f", &pounds);
        kilograms= pounds/2.20462;
        printf("The weight in Kilograms is: %.2f", kilograms);

    }
    else{
        printf("please enter 1 or 2.");
    }
    return 0;
     
}