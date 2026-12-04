#include<stdio.h>
int main(){
    int n,i,sensor,count=0,sum=0,max=0; // max=0 is used to compare, it takes only +ve values in max.
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        scanf("%d",&sensor);
        if(sensor<=0){
            continue;
        }
        count++; 
        sum=sum+sensor;
        if(sensor>max){
            max=sensor;
        }
    }
   
    if(count==0){
        printf("None");
    }else{
        printf("%d %d %d",count,sum,max);
    }
}