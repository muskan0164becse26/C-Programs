#include<stdio.h>
int main(){
int voteage = 15;
//int result = (voteage >=18)?printf("Eligible"):printf("Not Eligible");//
char eligibility = 'E';
char ineligiblity = 'N';
int result = ( voteage >=18)?eligibility: ineligiblity;
printf("%c",result);
}
