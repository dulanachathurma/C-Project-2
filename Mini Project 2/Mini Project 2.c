#include <stdio.h>
void main(){
float height1,height2,weight1,weight2,BMI,HW,LW,TW,TH,username,password;
    printf("Enter username and password:");
    scanf("%f %f",&username,&password);
    if(username==9999&&password==1234) {
        printf("Enter the weight1 is Kg:");
        scanf("%f",&weight1);
        printf("Enter the weight2 is g:");
        scanf("%f",&weight2);
        printf("Enter the height1 is feet:");
        scanf("%f",&height1);
        printf("Enter the height2 is inches:");
        scanf("%f",&height2);
        if(weight1 >0 && weight2 >0 &&height1>0 && height2>0) {
            TW=weight1+(weight2/1000);
            TH=(height1*0.3)+(height2*0.025);
            BMI=TW/TH*TH;
            printf("BMI is:%.2f",BMI);
            if(BMI<18.5){
                printf("\nYour are thin");
            }
            else if(BMI>24.9) {
                printf("\nYour are fat");
            }
            HW=24.9*TH*TH;
            LW=18.5*TH*TH;
            printf("\n\nYour highest weight is %f",HW);
            printf("\nYour lowest weight is %f",LW);
        }
        else{
            printf("Invalid");
        }
    }
    else {
        printf("Invalid");
    }


getchar();
}

