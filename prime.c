#include<stdio.h>
int main(){
    int i,n,flag;
    scanf("%d",&n);
    if(n<=1){
        flag=1;
    }else{
    for(i=2;i<n;i++){
        if(n%i==0){
            flag=1;
            break;
        }
        }
    }
    if(flag==0){
        printf("Prime");
    }else{
        printf("Not Prime");
    }
}