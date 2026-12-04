#include<stdio.h>
int main(){
    // this function is used for search.
    for (int i=1;i<=20;i++){
        if(i==13){
            //break;
            continue;  
        }else{
            printf("%d\n",i);
        }
    }
}
// break m jo bhi no h uske aate hi bhar nikal jayega program se vhi stop ho jayega
// or continue  hoga to usko chod k baki sab print hojayega
 