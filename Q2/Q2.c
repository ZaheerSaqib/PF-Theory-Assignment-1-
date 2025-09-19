#include <stdio.h>
int main(){

    // Declaring two integer variables X and Y To Store Cordinates
    int X,Y;

    // Taking input from user
    printf("Enter The X Coordinate: ");
    scanf("%d",&X);
    printf("Enter The Y Coordinate: ");
    scanf("%d",&Y);

    // Checking the conditions for the quadrants using X and Y coordinates

    if (X==0 && Y==0){
        printf("The Point (%d,%d) Lies On The Origin\n", X,Y);
    }
    else if(X==0 && Y!=0){
        printf("The Point (%d,%d) Lies On The Y-Axis\n", X,Y);
    }
    else if(X!=0 && Y==0){
        printf("The Point (%d,%d) Lies On The X-Axis\n", X,Y);
    }
    else if(X>0 && Y>0){
        printf("The Point (%d,%d) Lies In Quadrant I\n", X,Y);
    }
    else if(X<0 && Y>0){
        printf("The Point (%d,%d) Lies In Quadrant II\n", X,Y);
    }
    else if(X<0 && Y<0){
        printf("The Point (%d,%d) Lies In Quadrant III\n", X,Y);
    }
    else if(X>0 && Y<0){
        printf("The Point (%d,%d) Lies In Quadrant IV\n", X,Y);
    }
    else{
        printf("Invalid Input\n"); // Using a validation Check
    }

    return 0;
}