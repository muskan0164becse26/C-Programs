#include<stdio.h>
int main(){
    int i,j;
    // first loop decides no of lines for the pattren
    for (i=1;i<=5;i++){
        for(j=1;j<=i;j++){
        printf("* ");
        }
        printf("\n");
        }
}