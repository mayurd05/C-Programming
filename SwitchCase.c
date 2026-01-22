// vowel a,e,i,o,u
//  #include<stdio.h>
//  #include<conio.h>
//  int main(){
//      char ch;
//      printf("Enter your Choice");
//      scanf("%c",&ch);
//      switch(ch){
//          case 'a':
//          case 'e':
//          case 'i':
//          case 'o':
//          case 'u':printf("Vowel");
//          break;
//          default:printf("Oops try again!!!");
//          break;
//      }
//      return 0;
//  }

// #include <stdio.h>
// #include <conio.h>
// int main()
// {
//     char ch;
//     printf("Enter your Choice ");
//     scanf("%c", &ch);
//     switch (ch)
//     {
//     case 'a':
//         printf("Vowel");
//         break;
//     case 'e':
//         printf("Vowel");
//         break;
//     case 'i':
//         printf("Vowel");
//         break;
//     case 'o':
//         printf("Vowel");
//         break;
//     case 'u':
//         printf("Vowel");
//         break;
//     default:
//         printf("OOPS try again!!!");
//     }
//     return 0;
// }

// grade a,b,c
//  #include <stdio.h>
//  #include <conio.h>
//  int main()
//  {
//      int no;
//      printf("Enter Marks");
//      scanf("%d", &no);
//      switch (no)
//      {
//      case 90:
//          printf("Grade A+");
//          break;
//      case 80:
//          printf("Grade A");
//          break;
//      case 70:
//          printf("Grade B+");
//          break;
//      case 60:
//          printf("Grade B");
//          break;
//      case 50:
//          printf("Grade C");
//          break;
//      case 40:
//          printf("Pass");
//          break;
//      default:
//          printf("Fail");
//          break;
//      }
//      return 0;
//  }

#include <stdio.h>
#include <conio.h>
int main()
{
    int marks;
    printf("Enter marks");
    scanf("%d", &marks);
    switch (marks/10)
    {
    case 10:
    case 9:
        printf("A Grade");
        break;
    case 8:
    case 7:
        printf("B Grade");
        break;
    case 6:
    case 5:
        printf("C Grade");
        break;
    default:
        printf("Fail");
        break;
    }
    return 0;
}

//basic calculator
 #include<stdio.h>
 #include<conio.h>
 int main(){
     char no;
     printf("Enter Operand ");
     scanf("%c",&no);
     int a,b,res;
     printf("Enter a and b");
     scanf("%d%d",&a,&b);
     switch(no){
         case '+':
             res=a+b;
             printf("Addition is :---%d",res);
             break;
         case '-':
             res=a-b;
             printf("Substraction is :---%d",res);
             break;
         case '*':
             res=a*b;
             printf("Multiplication is :---%d",res);
             break;
         case '/':
             res=a/b;
             printf("Division is :---%d",res);
             break;
         default:
             printf("Invalid Operator");
             break;

    }
}
