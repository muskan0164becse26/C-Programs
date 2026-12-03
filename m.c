#include <stdio.h>
#include <ctype.h>
int main() {
    char a;
    scanf("%c",&a);
    (isupper(a))?printf("Uppercase Letter"):(islower(a))?printf("Lowercase"):
        (isdigit(a))?printf("Digit"):printf(" Special Character");
    
}