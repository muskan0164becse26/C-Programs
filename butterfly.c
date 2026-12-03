#include<stdio.h>
// formula given in ques is k=2noofrows+1-r
int main(){
    int i,j,k,noofrows,r;
    scanf("%d",&noofrows);
    for(r=1;r<=2*noofrows;r++){
        if(r<=noofrows){
            k=r;
        }else{
            k=2*noofrows + 1-r;

        }
        for(i=1;i<=k;i++){
            printf("*");
        }
        for(j=1;j<=2*(noofrows-k);j++){
            printf(" ");
        }
        for(i=1;i<=k;i++){
            printf("*");
        }
        printf("\n");
    }
}