// #include<stdio.h>
// int main(){
//     int i;
//     for(i=1;i<=10;i++){
//         printf("5 x %d=%d\n",i,5*i);
//     }
//     return 0;   
// }
// #include<stdio.h>
// int main (){
//     int sum=0,i;
//     for(i=1;i<=10;i++){
//         sum=sum+i;
//     }  
//       printf("Sum = %d", sum);
//      return 0;
// }
// #include<stdio.h>
// int main(){
//     int num,i,fact=1;
//     printf("Enter a number: ");
//     scanf("%d",&num);
//     for(i=1;i<=num;i++){
//         fact=fact*i;
//     }
//     printf("Factorial of %d = %d",num,fact);
//     return 0;
// }

// 
// #include<stdio.h>
// int main(){
//     int i=10;
//     while(i>=1){
//         printf("%d\n",i);
//         i--;
//     }return 0;
// }
// #include<stdio.h>
// int main(){
//     int i=2;
//     while(i<=20){
//         printf("%d\n",i);
//         i=i+2;
//     }return 0;
// }
// #include<stdio.h>
// int main(){
//     int num, i=1;
//     printf("Enter a number: ");
//     scanf("%d",&num);
//     while(i<=10){
//         printf("%d x %d = %d\n", num, i, num*i);
//         i++;
//     }return 0;
// }
// #include<stdio.h>
// int main(){ 
//     int i=1,sum=0;
//     while(i<=10){
//         sum=sum+i;
//         i++;
//     }
//     printf("Sum = %d", sum);
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int num,rem,sum=0;
//     printf("Enter a number: ");
//     scanf("%d",&num);
//     while(num>0 ){
//         rem=num%10;
//         sum=sum+rem;
//         num=num/10;
//     }
//     printf("sum of digits = %d", sum);
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int num,rev=0,rem;
//     printf("Enter a number: ");
//     scanf("%d",&num);
//     while(num>0){
//         rem=num%10;
//         rev=rev*10+rem;
//         num=num/10;
//     }
//     printf("Reverse of the number = %d", rev);
//     return 0;
// }
// #include<stdio.h>
// int main (){
//     int num,fact=1,i=1;
//     {printf("Enter a number: ");
//     scanf("%d",&num);
//     fact=fact*i;
//     i++;}
//     printf("factorial of%d=%d",fact);
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int i=1;
//     do{
//         printf("%d\n",i);
//         i++;
//     }while(i<=10);
//     return 0;
// }
// 
// #include<stdio.h>
// int main(){
//     int i=1;
//     do{printf("5 x %d = %d\n",i,5*i);
//     i++;
//     }while(i<=10);return 0;}
// ARRY(CONCEPT)
// #include<stdio.h>
// int main(){ 
//     int arr[5],i;
//     printf("Enter 5 numbers: ");
//     for(i=0;i<5;i++){
//         scanf("%d",&arr[i]);
//     }
//     printf("The numbers are: ");
//     for(i=0;i<5;i++){
//         printf("%d ",arr[i]);
//     }return 0; }
// #include<stdio.h>
// int main(){
//     int a[5],i,sum=0;
//     printf("enter 5 numbers: ");
//     for(i=0;i<5;i++){
//         scanf("%d",&a[i]);
//         sum=sum+a[i];}
//     printf("Sum = %d", sum); return 0;}
// #include<stdio.h>
// int main(){
//     int a[5],i,largest;
//     printf("Enter 5 numbers: ");
//     for(i=0;i<5;i++){
//         scanf("%d",&a[i]);
//     }
//     largest=a[0];
//     for(i=1;i<5;i++){
//         if(a[i]>largest){
//             largest=a[i];
//         }
//     }
//     printf("Largest number = %d", largest);   return 0; }
// #include<stdio.h>
// int main(){
//     int a[4],i;
//     printf("Enter 4 numbers: ");
//     for(i=0;i<4;i++){
//         scanf("%d",&a[i]);
//     }
//     printf("reverse order: ");
//     for(i=3;i>=0;i--){
//         printf("%d ",a[i]);  }    return 0;}
// #include<stdio.h>
// int main(){
//     int a[5],i,search,found=0;
//     printf("Enter 5 numbers: ");
//     for(i=0;i<5;i++){
//         scanf("%d",&a[i]);
//     }
//     printf("Enter a number to search: ");
//     scanf("%d",&search);
//     for(i=0;i<5;i++){
//         if(a[i]==search){
//             found=1;
//             printf("Number found at position %d\n",i+1);
//             break;
//         }
//     }
//     if(found==0){
//         printf("Number not found\n");  }   return 0; }
// #include<stdio.h>
// int main(){
//     int a[5],i,even,odd;
//     printf("Enter 5 numbers: ");
//     for(i=0;i<5;i++){
//         scanf("%d",&a[i]);
//         {
//             if(a[i]%2==0){
//                 even++;
//             }
//             else{
//                 odd++;
//             }
//         }
    
//     }
//     printf("Even numbers: %d\n", even);
//     printf("Odd numbers: %d\n", odd);    return 0; }
// #include<stdio.h>
// int main(){
//     int a[4],i,sum=0;
//     float avg;
//     printf("Enter 4 numbers: ");
//     for(i=0;i<4;i++){
//         scanf("%d",&a[i]);
//         sum=sum+a[i];
//     }
//     avg=(float)sum/4;
//     printf("Sum = %d\n", sum);
//     printf("Average = %.2f\n", avg);    return 0; }
// #include<stdio.h>
// int main(){
//     int a[4],b[4],i;
//     printf("Enter 4 numbers for first array: ");
//     for(i=0;i<4;i++){
//         scanf("%d",&a[i]);
//     b[i]=a[i];}
//     printf("copied array: ");
//     for(i=0;i<4;i++){
//         printf("%d ",b[i]);  }    return 0; }
// #include<stdio.h>
// int main(){
//     int a[5],positive=0,negative=0, zero=0;
//     printf("Enter 5 numbers: ");
//     for(int i=0;i<5;i++){
//         scanf("%d",&a[i]);
//         if(a[i]>0){
//             positive++;
//         }
//         else if(a[i]<0){
//             negative++;
//         }
//         else{
//             zero++;
//         }
//     }
//     printf("Positive numbers: %d\n", positive);
//     printf("Negative numbers: %d\n", negative);
//     printf("Zeros: %d\n", zero); return 0;}
// #include<stdio.h>
// int main(){
//     int a[5],i;
//     int largest,second;
//     printf("Enter 5 numbers: ");
//     for(i=0;i<5;i++){
//         scanf("%d",&a[i]);
//     }
//     largest=a[0];
//     second=a[1];
//     if(second>largest){
//         int temp=largest;
//         largest=second;
//         second=temp;
//     }
//     for(i=2;i<5;i++){
//         if(a[i]>largest){
//             second=largest;
//             largest=a[i];
//         }
//         else if(a[i]>second){
//             second=a[i];
//         }
//     }
//     printf("Largest number = %d\n", largest);
//     printf("Second largest number = %d\n", second);    return 0; }
// #include<stdio.h>
// int main(){
//     int i,num,a[5],count=0;
//     printf("Enter 5 numbers: ");
//     for(i=0;i<5;i++){
//         scanf("%d",&a[i]);
//     }
//     printf("Enter a number to search: ");
//     scanf("%d",&num);
//     for(i=0;i<5;i++){
//         if(a[i]==num){
//             count++;
//         }
//     }
//     printf("Frequency of %d = %d", num, count);    return 0;}
#include<stdio.h>
int main(){
    int a[3]={10,20,30};
    int b[3]={40,50,60};
    int c[6],i;
    for(i=0;i<3;i++){
        c[i]=a[i];
    }
    for(i=0;i<6;i++){
        c[i+3]=b[i];
    }
    printf("Merged array: ");
    for(i=0;i<6;i++){
        printf("%d ",c[i]);
    }
    return 0;
}