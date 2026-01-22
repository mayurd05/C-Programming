// #include<stdio.h>
// #include<conio.h>
// int main()
// {
//     int i=1;    //initialization
//     while (i<=10){      //condition
//         printf("%d\n",i);   //statement
//         i++;           //inc/dec
//     }
// }

//table of the 5 no
#include<stdio.h>
#include<conio.h>
int main()
{
    int no;
    printf("Table of the no 5: ");
    scanf("%d",&no);
    int i=1;
    while(i<=10){
       printf("5 * %d = %d\n",i,no*i );
        i++;
    }
    return 0;

}