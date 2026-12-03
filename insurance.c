#include<stdio.h>
int main(){
    int age,income,score,basepremium,finalpremium,ffinalpremium;
    scanf("%d %d %d",&age,&income,&score);
    if(age<25){
     basepremium=12000;   
    }else if(age<35){
        basepremium=15000;
    }else if(age<45){
        basepremium=18000;
    }else if(age<55){
        basepremium=22000;
    }else if (age<65){
        basepremium=27000;
    }else{
        basepremium=25000;
    }
    if(score<=20){
        finalpremium=basepremium*90/100;
    }else if(score<=50){
        finalpremium=basepremium*95/100;
    }else if(score<=80){
        finalpremium=basepremium;
    }else{
        finalpremium=basepremium*115/100;
    }
    if(income>=1200000){
        ffinalpremium=finalpremium-2000;
        printf("%d",ffinalpremium);
    }else{
        ffinalpremium=finalpremium;
        printf("%d",ffinalpremium);
    }
    
}