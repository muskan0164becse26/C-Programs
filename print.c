#include<stdio.h>
int printnumber(int n){
if(n==0){
    return 0;
}
printf("%d",n);
   printnumber(n-1);
}
int main(){
    int n=5;
    printnumber(n);

}