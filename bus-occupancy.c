#include<stdio.h> // passenger get off or on in the bus on n stops then tell  peak occupancy(total highest at a time) and how muach lefts at the last stop

int main (){
    int n,i,passengeroff,passengeron,finaloccupancy=0,peakoccupancy=0; 
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        scanf("%d %d",&passengeroff,&passengeron);
        finaloccupancy=finaloccupancy-passengeroff+passengeron;
        if(finaloccupancy>peakoccupancy){
            peakoccupancy=finaloccupancy;
        }
    }
    printf("%d %d",peakoccupancy,finaloccupancy);
}