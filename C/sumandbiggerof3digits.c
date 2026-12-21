#include<stdio.h>

int sum_of_3_digits(int);
int bigger_of_3_numbers(int a, int b, int c);

int main()
{
    int x, sum;
    int a , b , c, bigger;
    
    printf("Enter a 3 digit number: ");
    scanf("%d",&x);
    
    sum =sum_of_3_digits(x);
    printf("sum %d\n", sum);
    
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
    
    bigger = bigger_of_3_numbers(a , b, c);
    printf("Biggest number = %d\n",bigger);
  
    return 0;
}

int sum_of_3_digits(int a)
{
    int d1, d2, d3, s;
    d1= a % 10;
    a= a/ 10;
    d2= a % 10;
    d3 = a / 10;
    s = d1 + d2 + d3;
    
     return s;
}

int bigger_of_3_numbers(int a, int b, int c)
{
    int big;
    
    big = a > b ? a:b;
    big = c > big ? c : big;
    
    return big;
}
