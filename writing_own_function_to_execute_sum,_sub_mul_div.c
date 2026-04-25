#include <stdio.h>
#include <math.h>
int add(int a, int b)
{
    return a+b;
}
int substract(int a, int b)
{
    return a-b;
}
int multiplication(int a, int b)
{
    return a*b;
}
float division(float a, float b)
{
    return a/b;
}
int main()
{
    int a, b, sum, sub, mul;
    float div;
    printf("Enter the two numbers:");
    scanf("%d %d",&a,&b);
    sum=add(a,b);
    sub=substract(a,b);
    mul=multiplication(a,b);
    div=division(a,b);
    printf("Sum=%d\n",sum);
    printf("Substraction=%d\n",sub);
    printf("Multiplication=%d\n",mul);
    printf("Division=%f\n",div);
    return 0;
}
