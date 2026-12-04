#include<stdio.h> 
int sum(int a,int - b){
   return a+b;
}
int main(){
    int n;
    scanf("%d",&n);
    switch(n){
        case 1:
        printf("%d",sum(34,56));
        break;
        default:
        printf("Please enter correct choice");
    }

}