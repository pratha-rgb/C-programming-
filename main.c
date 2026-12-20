// #include <stdio.h>
// int main(){
//     printf("Hello World");
//     return 0;
// // }
// #include<stdio.h>
// int main(){
//     int arr[5];
//     int i;
//     printf("enter 5 numbers:\n");
//     for(i=0;i<5;i++){
//         scanf("%d", &arr[i]);
//     }
//     printf("array elemnts are:\n");
//     for(i=0;i<5;i++)
//     {
//         printf("%d",arr[i]);
//     }
//     return 0;
// 
// 
// #include<stdio.h>
// int main (){
//     int a,b,result ;f("enter two numbers :");
//     scanf("%d%d,&a,&b");
//     result = a/b;
//     printf("division=%d",result);
//     return 0;
//     print

// }
// #include<stdio.h>
//  int main ()

//  {
// 	 int a, b, difference ;
	 
// 	 printf("20");
// 	 scanf("%d" , &a);
	 
// 	 printf("15");
// 	 scanf("%d" , &b);
	 
// 	 difference = a - b;
	 
// 	 printf("difference = %d" , difference);
	 
// 	 return 0;

// }
//   #include<stdio.H>
//   int main(){
//     int arr[5];
//     int i;

//     printf("Enter 5 numbers:\n");
//     for(i=0;  i<5; i++){
//         scanf("%d ,&arr[i]");
//     }
//     printf("array elements are:\n");

//     for(i=0; i<5; i++){
//         printf ("%d", arr[i]); 
//     }
    
//         return 0;
//   }

//  #include<stdio.h>
//  int main(){
//     int arr [2][3];
//     int i, j;

//     printf("enter6 elements:\n ");

//     //input elements 
//     for( i= 0; i<2; i++);{
//  for(j=0; j<3 ; j++);{
// scanf("%d", &arr[i][j]);
//  }
// }
 
//   //Displsy elements 
//   printf ("2D Array is :\n");
//       for( i= 0; i<2; i++);{
//  for(j=0; j<3 ; j++);{
// printf("%d", arr[i][j]);
//  }
// }
//  }
//  #include <stdio.h>
// int main() {
//     int a[2][2], b[2][2], sum[2][2];
//     int i, j;

//     printf("Enter elements of first matrix:\n");
//     for(i = 0; i < 2; i++) {
//         for(j = 0; j < 2; j++) {
//             scanf("%d", &a[i][j]);
//         }
//     }

//     printf("Enter elements of second matrix:\n");
//     for(i = 0; i < 2; i++) {
//         for(j = 0; j < 2; j++) {
//             scanf("%d", &b[i][j]);
//         }
//     }

//     for(i = 0; i < 2; i++) {
//         for(j = 0; j < 2; j++) {
//             sum[i][j] = a[i][j] + b[i][j];
//         }
//     }

//     printf("Sum of two matrices:\n");
//     for(i = 0; i < 2; i++) {
//         for(j = 0; j < 2; j++) {
//             printf("%d ", sum[i][j]);
//         }
//         printf("\n");
//     }

//     return 0;
// }
    

// #include <stdio.h>
// int main(){
//     printf("Hello World");
//     return 0;
// // }
// #include<stdio.h>
// int main(){
//     int arr[5];
//     int i;
//     printf("enter 5 numbers:\n");
//     for(i=0;i<5;i++){
//         scanf("%d", &arr[i]);
//     }
//     printf("array elemnts are:\n");
//     for(i=0;i<5;i++)
//     {
//         printf("%d",arr[i]);
//     }
//     return 0;
// 
// 
// #include<stdio.h>
// int main (){
//     int a,b,result ;f("enter two numbers :");
//     scanf("%d%d,&a,&b");
//     result = a/b;
//     printf("division=%d",result);
//     return 0;
//     print

// }
// #include<stdio.h>
//  int main ()

//  {
// 	 int a, b, difference ;
	 
// 	 printf("20");
// 	 scanf("%d" , &a);
	 
// 	 printf("15");
// 	 scanf("%d" , &b);
	 
// 	 difference = a - b;
	 
// 	 printf("difference = %d" , difference);
	 
// 	 return 0;

// }
//   #include<stdio.H>
//   int main(){
//     int arr[5];
//     int i;

//     printf("Enter 5 numbers:\n");
//     for(i=0;  i<5; i++){
//         scanf("%d ,&arr[i]");
//     }
//     printf("array elements are:\n");

//     for(i=0; i<5; i++){
//         printf ("%d", arr[i]); 
//     }
    
//         return 0;
//   }

//  #include<stdio.h>
//  int main(){
//     int arr [2][3];
//     int i, j;

//     printf("enter6 elements:\n ");

//     //input elements 
//     for( i= 0; i<2; i++);{
//  for(j=0; j<3 ; j++);{
// scanf("%d", &arr[i][j]);
//  }
// }
 
//   //Displsy elements 
//   printf ("2D Array is :\n");
//       for( i= 0; i<2; i++);{
//  for(j=0; j<3 ; j++);{
// printf("%d", arr[i][j]);
//  }
// }
//  }
//  
// 
// #include<stdio.h>
// int main (){
//     char name[20] = "jhon";
//     printf("%s", name);
//     return 0;
// }

// #include <stdio.h>

// int main() {
//     char name[50];

//     printf("Enter your name: ");
//     scanf("%s", name);

//     printf("Your name is %s", name);

//     return 0;
// }

// #include <stdio.h>
// int main() {
//     char str[100];

//     printf("Enter a string: ");
//     scanf("%s", str);

//     printf("Your string is: %s", str);

//     return 0;
// }


// #include <stdio.h>
// #include <string.h>

// int main() {
//     char str[100];
//     int i, len;

//     printf("Enter a string: ");
//     scanf("%s", str);

//     len = strlen(str);

//     printf("Reverse string: ");

//     for (i = len - 1; i >= 0; i--) {
//         printf("%c", str[i]);
//     }
//     return 0;
// }
    
// #include <stdio.h>

// int main() {
//     char str[100];
//     int i, count = 0;

//     printf("Enter a string: ");
//     scanf("%s", str);

//     for (i = 0; str[i] != '\0'; i++) {
//         if (str[i] == 'a' || str[i] == 'e' ||
//             str[i] == 'i' || str[i] == 'o' ||
//             str[i] == 'u' || str[i] == 'A' ||
//             str[i] == 'E' || str[i] == 'I' ||
//             str[i] == 'O' || str[i] == 'U') {
//             count++;
//         }
//     }

//     printf("Total vowels = %d", count);

//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int a,b,result;
//     printf("enter two numbers :");
//     scanf("%d%d",&a,&b);
//     result = a/b;
//     printf("division=%d",result);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int year;
//     printf("Enter a year: ");
//     scanf("%d", &year);

//     if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
//         printf("%d is a leap year.", year);
//     } else {
//         printf("%d is not a leap year.", year);
//     }

//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int age;
//     printf("Enter your age: ");
//     scanf("%d", &age);
    
//     if(age >= 18){
//         printf("You are eligible to vote.");
//     } else {
//         printf("You are not eligible to vote.");
//     }
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int day;
//     printf("Enter a day number (1-7): ");
//     scanf("%d", &day);

//     switch(day) {
//         case 1:
//             printf("Monday");
//             break;
//         case 2:
//             printf("Tuesday");
//             break;
//         case 3:
//             printf("Wednesday");
//             break;
//         case 4:
//             printf("Thursday");
//             break;
//         case 5:
//             printf("Friday");
//             break;
//         case 6:
//             printf("Saturday");
//             break;
//         case 7:
//             printf("Sunday");
//             break;
//         default:
//             printf("Invalid day number.");
//     }

//     return 0;
// }
// 
// #include<stdio.h>
// int main(){
//     for (int i=1; i<=5; i++){
//         printf("HELLO\n");
//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     for (int i=1; i<=5; i++){
//         printf("%d\n", i);
//     }
//     return 0;
// }
#include<stdio.h>
int main(){
    int num, i;
    printf("Enter the number: ");
    scanf("%d",&num);
    for(i=1; i<=10; i++){
        printf("%d x %d = %d\n", num, i, num*i);
    }
    return 0;
}




