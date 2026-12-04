  #include <stdio.h>
  #include <stdlib.h>
  #include <string.h>
  #include <math.h>
  #include <ctype.h>
  #include <time.h>
  int main(){
    int x=-25;
    char myword[]="My class";
    char destinationword[100];
    float a= 7;
    char mychar='A';
    time_t mytime;
    double b=14.5;
    strcpy(destinationword,myword);
    printf("the original value is %d\n",x);
    printf("The Abs will be used to make it Positive %d\n",abs(x));
    printf("the length of the word is %d\n",strlen(myword));
    printf("Destination word is %\n",destinationword);
    // ceil is ued for next digit of decimal no. and float for previous digit.
    printf("ceil function %.0f\n",ceil(a));
    printf("floor function %0.f\n",floor(a));
    (isalpha(mychar))?printf("alphabet"):printf("not an alphabet");
    (islower(mychar))?printf("capital\n"):printf("not capital\n");
    time(&mytime);
    printf("%s",ctime(&mytime));
    printf("square root of the number is %.2lf = %.2lf",a);
    printf("square root ")


    return 0;

  }