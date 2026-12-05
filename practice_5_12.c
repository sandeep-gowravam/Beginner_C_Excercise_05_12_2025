#include<stdio.h>
#include<conio.h>
int main()
{
    //Excercise 1 : Write a C program that takes a floating-point number (a decimal number, like 3.14159)
    // from the user and prints it, formatted to display with only two decimal places.

    float a;
    printf("Enter the Any Number :");
    scanf("%f",&a);
    printf("The Output Value is : %.2f",a);

    //Excercise 2 : Write a C program that prompts the user to enter two separate integers, calculates their sum, and then prints the result.

    int a , b ,sum;

    printf("Enter the First Integer : ");
    scanf("%d",&a);
    printf("Enter the Second Integer : ");
    scanf("%d",&b);
    sum = a+b;
    printf("The Sum of %d and %d is %d ",a,b,sum);

    //Problem 3 : Write a C program that calculates and prints the sum, difference, product, and quotient (division) of two integers.
    int a, b;
    b = 10;
    a = 20;
    printf("Sum : %d \n Difference : %d \n Product : %d \n Quotient : %d",a+b,a-b,a*b,a/b);

    //Problem: Write a C program to calculate both the area and circumference of a circle, given its radius.
    //Use a pre-defined constant for π with value 3.14159.

    int radius = 5 ; float pi = 3.14159;
    float area = pi*radius*radius;
    float circum = 2*pi*radius;
    printf("The Area of the Circle with %d is %.3f",radius ,area);
    printf("\n The Circumference of the Circle with %d is %.3f",radius,circum);

    //Problem: Calculate simple interest for a loan, given the Principal amount (P), Rate of interest (R), and Time in years (T) as input.

    int P = 1000 , T = 3 , R = 8;
    float A = P*T*R;
    printf("Simple Interest is %.3f",A/100);

    //Problem: Write a C program to read two integer values, A and B, and then swap their contents so that
    //A holds the original value of B, and B holds the original value of A. Use a third, temporary variable.

    int A=10,B=78,temp;
    printf("Before Swapping : A = %d , B = %d ",A,B);
    temp = A;
    A = B ;
    B = temp ;
    printf("After Swapping : A = %d , B = %d ",A,B);


    //7.Write a C program swap two integer values, A and B, without using a third temporary variable.
    int a = 10,b = 78;
    printf("Before Swapping : A = %d , B = %d ",a,b);
    a = a+b;
    b = a-b;
    a = a-b;
    printf("After Swapping : A = %d , B = %d ",a,b);

    //Problem 8 : Write a C program that prompts the user to enter a single character and prints its corresponding ASCII value.

    char a ;
    printf("Enter any Alphabet :");
    scanf("%ch",&a);
    printf("The ASCII Value of a Given Alphabet is %d ",a);


}
