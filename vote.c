#include <stdio.h>//person should be indian & age>=18 for vote//
int main(){
    int age;
    char citizen;
    scanf("%d %c",&age,&citizen);
    if(age>=18){
        if(citizen == 'Y' || citizen == 'y'){
            printf("Eligible to vote");
        }else{
            printf("Not Eligible to vote");
        }
       
    }else{
        printf("Not Eligible to vote");
    }
}