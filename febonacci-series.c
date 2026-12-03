#include<stdio.h>
int fb(int n){
    if(n==0){
        return 0;

    }
    if(n==1){
        return 1;
    }
    return fb(n-1)+fb(n-2);
}
int main(){
    int n=10;
    for(int i=0;i<10;i++){
        printf("%d ",fb(i));
    }

}