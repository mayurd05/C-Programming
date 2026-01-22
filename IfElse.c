//positive or negative
// #include<stdio.h>
// #include<conio.h>
// int main(){
//     int a;
//     printf("Enter a");
//     scanf("%d",&a);
//     if (a>0){
//         printf("Positive number");
//     }
//     else{
//         printf("Negative number");
//     }
// }

//Even or odd
// #include <stdio.h>
// #include <conio.h>
// int main(){
//     int a;
//     printf("Enter a");
//     scanf("%d",&a);
//     if (a%2==0){
//         printf("Even no");
//     }
//     else{
//         printf("Odd no");
//     }
// }

//divisible by 9
// #include<stdio.h>
// #include<conio.h>
// int main(){
//     int b ;
//     printf("Enter b");
//     scanf("%d",&b);
//     if (b%9==0){
//         printf("Divisible by 9");
//     }
//     else{
//         printf("Not divisible by 9");
//     }
// }

//check the char is uppercase or lowercase
// #include<stdio.h>
// #include<conio.h>
// int main(){
//     char ch;
//     printf("Enter char");
//     scanf("%c",&ch);
//     if (ch >= "A" && ch <= "Z"){
//         printf("Uppercase");
//     }
//     else{
//         printf("Lowercase");
//     }
     
// }

//opposite case
#include<stdio.h>
#include<conio.h>
int main(){
    char ce;
    printf("Enter char");
    scanf("%c",&ce);
    if (ce >="A" && ce<="Z"){
        // printf("%d",ce);
        ce=ce+32;
        printf("%c",ce);
    }
    else{
        ce=ce-32;
        printf("%c",ce);
    }
}



