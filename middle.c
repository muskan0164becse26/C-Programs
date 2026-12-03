#include<stdio.h>
int main(){
    int m,sum=0;
    int myarray[]={2,4,6,8,9,35,34,67};
    int length = sizeof(myarray)/sizeof(myarray[0]);
    m=length/2;
    printf("%d",myarray[m]);

}