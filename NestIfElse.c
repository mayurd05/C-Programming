// check the day
// #include<stdio.h>
// #include<conio.h>
// int main(){
//     int a;
//     printf("Enter a");
//     scanf("%d",&a);
//     if (a==1){
//         printf("Monday");
//     }
//     else if(a==2){
//         printf("Tuesday");
//     }
//     else if(a==3){
//         printf("Wednsday");
//     }
//     else if(a==4){
//         printf("Thursday");
//     }
//     else if(a==5){
//         printf("Friday");
//     }
//     else if (a==6){
//         printf("Saturday");
//     }
//     else if(a==7){
//         printf("Sunday");
//     }
//     else{
//         printf("Sunday ho ya monday roz khao ande😂");
//     }
// }

//wap to take input from user check digit or char
// #include <stdio.h>
// #include<conio.h>
// int main(){
//     char a;
//     printf("Enter Choice : ");
//     scanf("%c",&a);
//     if (a >= 'A' && a<='Z'){
//         printf("Character ");
//     }
//      else if(a >= 'a' && a<='z'){
//         printf("Lower Character");
//     }
//     else if(a >= '0' && a <= '9'){
//         printf("Number");
//     }
//    else{
//         printf("Symbol");
//     }    
// }

//to take user input and check user in which want to perform operation
// #include<stdio.h>
// #include<conio.h>
// int main(){
//     int choice;
//     printf("1:Addition");
//     printf("2:Substraction");
//     printf("3:Multiplication");
//     printf("4:Division");
//     printf("Enter Your Choice :----");
//     scanf("%d",&choice);
//     int a,b,res;
//     printf("Enter a and b");
//     scanf("%d%d",&a,&b);
//     if (choice==1){
//         res=a+b;
//         printf("Addition :---%d",res);
//     }
//     else if(choice==2){
//         res=a-b;
//         printf("Substraction :---%d",res);
//     }
//     else if(choice==3){
//         res=a*b;
//         printf("Multiplication :---%d",res);
//     }
//     else if(choice==4){
//         res=a/b;
//         printf("Division :---%d",res);
//     }
//     return 0;
// }


#include <stdio.h>
#include <conio.h>
int main(){
    int choice;
    printf("1:Addition\n");
    printf("2:Substraction\n");
    printf("3:Multiplication\n");
    printf("4:Division\n");
    printf("Enter Your Choice:--");
    scanf("%d",&choice);
    int a, b, res;
    printf("Enter a and b");
    scanf("%d%d",&a,&b);
    if (choice=='1'){
        res=a+b;
        printf("Addition of a and b : %d",res);
    }
    else if (choice=='2'){
        res=a-b;
        printf("Substraction of a and b is : %d",res);
    }
    else if (choice=='3'){
        res=a*b;
        printf("Multiplication of a and b is : %d",res);
    }
    else if (choice=='4'){
        res=a/b;
        printf("Division of a and b is : %d ",res);
    }

    return 0;

}