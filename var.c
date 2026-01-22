//variable - variable is container use to stored a value.
    /*There are some rules for written a variable.
    1.variable contain[a-z,A-Z]
    2.There is no whitespace should between.
    3.no need to special character except (_) underscore.
    4.variable is case sensitive.
    5.do not start with number or special character.
    */

// #include <stdio.h>
 
// void main(){
//     int a;  //variable declaration.
//     a = 5;  //value initialization
//     int b = 10;
//     printf("Value to our variable is : ",a);
 
// }

#include <stdio.h>
#include <conio.h>
int main()
{
    int a,b, add;
    printf("Enter a and b");
    scanf("%d%d",&a,&b);
    add=a+b;
    printf("Addition = %d",add);
    
}