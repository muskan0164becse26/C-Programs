#include<stdio.h>
int main(void){
    int a=10;
    int*p=&a;
    printf("value of a=%d\n",a);
    printf("adress of a = %p\n",(void*)&a);
    printf("adress stored in p = %p\n",(void*)p);
    printf("value using pointer = %d\n",*p);
    return 0;
}