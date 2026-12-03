 #include<stdio.h>
 void registration(mail,password,age){
    printf("This is registration function");
 }void login(){
    printf("This is login function");
 }void forgotpassword(){
    printf("This is forgotpassword function");
 }
 int main(){
    int n=2;
    switch(n){
        case 1:
        registration();
        break;
        case 2:
        login();
        break;
        case 3:
        forgotpassword();
        break;
        default:
        printf("Plz enter correct choice");
    }
 }