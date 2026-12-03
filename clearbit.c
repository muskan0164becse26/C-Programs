// to calculate setbit and clearbit,setbit=1,clearbit=0;
IoT Sensor Status Analyzer Using Bitwise Operators in C
An IoT device maintains an integer variable status representing the status of different sensors. Each bit in the status value represents a particular sensor or feature.
Write a C program to perform the following operations using bitwise operators:
1. Set bit 2 of the status to 1.
2. Clear bit 4 of the status by setting it to 0.
3. Clear bit 1 of the status by setting it to 0.
4. Calculate the final result using the formula:
   result = status + SIZE_OF_INT * 3 - status / 2
5. Increment the result by 1 using the post-increment operator.
6. Print the final value of the result.
7. Input Format
A single integer representing the initial system status.
3. Constraints
- 0status1000
- Status must be stored in an integer.
- The size of int must be fixed as 4 bytes using:
const int SIZE_OF_INT = 4;
- Do not use sizeof(int).
- Assume an 8-bit status value, where bit positions are numbered from 0 to 7, starting from the rightmost bit.
#include<stdio.h>
int main(){
      int status, result;
    const int SIZE_OF_INT = 4;   
    scanf("%d", &status);
    status = status | (1 << 2);
    status = status & ~(1 << 4);
    status = status & ~(1 << 1);
    result = status + SIZE_OF_INT * 3 - status / 2;
    result++;
    printf("%d", result);
    return 0;

     
}