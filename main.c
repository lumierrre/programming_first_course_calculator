#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int divv(int a, int b, int* c)
{
    if (b == 0) return 2;
    if (c == NULL) return 3;
    *c = a / b;
    return 0;
}

int mult(int a, int b, int* c)
{
    if (c == NULL) return 3;
    *c = a * b;
    return 0;
}

int sum(int a, int b, int* c)
{
    if (c == NULL) return 3;
    *c = a + b;
    return 0;
}

int sub(int a, int b, int*c)
{
    if (c == NULL) return 3;
    *c = a - b;
    return 0;
}

int EntNum(int* a, int* b)
{
    if (a == NULL) return 1;
    if (b == NULL) return 2;
    int clr_buffer = 0;
    int NumOfScanfs = 0;
    while (NumOfScanfs != 2)
    {
        NumOfScanfs = scanf("%d%d", a, b);
        if (NumOfScanfs != 2)
        {
            if (printf("error, input correct numbers:") < 0) return 3;
            while (((clr_buffer = getchar()) != EOF) && (clr_buffer != '\n'));
        }
    }
    return 0;
}

int EntSign(char* s)
{
    int clr_buffer = 0;
    if (s == NULL) return 1;
    while ((strlen(s) != 1) || ((s[0] != '+') && (s[0] != '-') && (s[0] != '*') && (s[0] != '/')))
    {
        if (scanf("%[^\n]", s)!=1) return 2;
        if ((strlen(s) != 1) || ((s[0] != '+') && (s[0] != '-') && (s[0] != '*') && (s[0] != '/')))
        {
            if (printf("error, try again: ") < 0) return 3;
            while (((clr_buffer = getchar()) != EOF) && (clr_buffer != '\n'));
        }
    }
    return 0;
}

int main()
{
    int num1=0, num2=0, res=0, func;
    char sign[2];

    if (printf("enter sign(+, -, *, /) into the calculator: ") < 0) return 1;
    func = EntSign(sign);
    if (func != 0)
    {
        printf("sign input error");
        return 2;
    }

    if (printf("enter two numbers into the calculator: ") < 0) return 3;
    func = EntNum(&num1, &num2);
    if (func != 0)
    {
        printf("error");
        return 4;
    }

    switch (sign[0])
    {
    case '/':
        func = divv(num1, num2, &res);
        if (func == 2)
        {
            printf("error division by zero");
            return 5;
        }
        if (func == 3)
        {
            printf("error");
            return 6;
        }
        if (printf("\nthe answer is: %d\n", res)<0) return 7;
        break;
    case '*':
        func = mult(num1, num2, &res);
        if (func != 0)
        {
            printf("error");
            return 8;
        }
        if (printf("\nthe answer is: %d\n", res) < 0) return 9;
        break;
    case '+':
        func = sum(num1, num2, &res);
        if (func != 0)
        {
            printf("error");
            return 10;
        }
        if (printf("\nthe answer is: %d\n", res) < 0) return 11;
        break;
    case '-':
        func = sub(num1, num2, &res);
        if (func != 0)
        {
            printf("error");
            return 12;
        }
        if (printf("\nthe answer is: %d\n", res) < 0) return 13;
        break;
    default:
        if (printf("error")<0) return 14;
        break;
    }
    return 0;
}

