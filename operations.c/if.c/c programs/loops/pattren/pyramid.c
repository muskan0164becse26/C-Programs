#include<stdio.h>
int main(){
    int i,j,a;
    for(i=1;i<=5;i++){
        for(j=1;j<=5-i;j++){
            printf(" ");
        }
        for(a=1;a<=i;a++){
      //for(a=1;a<=6-j;a++)
      
            printf("& ");
            if(a<1){
                printf(" ");
        }
    }

        printf("\n");
    }
}