//  Count Number of Set Bits Using Bitwise Operators in C
// Problem Statement
// A network device receives an 8-bit status value. Each bit represents an active feature.
// Write a C program to count the number of set bits (1s) in the given integer using bitwise operators.
// A set bit is a bit whose value is 1.
// Example:
// Input:
// 13 
// Binary representation:
// 13 = 00001101
// There are 3 active features (set bits).
// Output:
// Number of set bits = 3
// this ques calculate how many 1 came in binary conversion

#include<stdio.h>
int main(){
    int n,count=0;
    scanf("%d",&n);
    while(n>0){
        count=count+(n&1);
        n=n>>1;
    }
    printf("%d",count);
}