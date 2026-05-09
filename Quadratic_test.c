#include "Quadratic.h"
#include <math.h>
#include <stdio.h>
void test_Quadratic_1()
{
    printf("Тест 1:\n");
    double a = 0, b = 5, c = 10;
    double x1 = 0, x2 = 0;
    int result = kvadr_fun(a, b, c, &x1, &x2);
    if (result == 3)
    {
        printf("Успех, у уравнения нет корней\n");
    }
    else
    {
        printf("Провал\n");
    }
}
void test_Quadratic_2()
{
    printf("Тест 2:\n");
    double a = 1, b = 0, c = -1;
    double x1 = 0, x2 = 0;
    int result = kvadr_fun(a, b, c, &x1, &x2);
    if (result == 2 && fabs(x1 + 1.0) < 1E-6 && fabs(x2 - 1.0) < 1E-6)
    {
        printf("Успех, корни: [-1, 1]\n");
    }
    else
    {
        printf("Провал\n");
    }
}
void test_Quadratic_3()
{
    printf("Тест 3:\n");
    double a = 1, b = 0, c = 0;
    double x1 = 0, x2 = 0;
    int result = kvadr_fun(a, b, c, &x1, &x2);
    if (result == 1 && x1 == 0)
    {
        printf("Успех, корень: [0]\n");
    }
    else
    {
        printf("Провал\n");
    }
}
void test_Quadratic_4()
{
    printf("Тест 4:\n");
    double a = 1, b = 0, c = 1;
    double x1 = 0, x2 = 0;
    int result = kvadr_fun(a, b, c, &x1, &x2);
    if (result == 0)
    {
        printf("Успех, корней нет, дискрименант меньше 0\n");
    }
    else
    {
        printf("Провал\n");
    }
}
void test_Quadratic_5()
{
    printf("Тест 5:\n");
    double a = 1, b = 0, c = -1E-7;
    double x1 = 0, x2 = 0;
    int result = kvadr_fun(a, b, c, &x1, &x2);
    if (result == 2 && fabs(x1 + 3E-4) < 1E-4 && fabs(x2 - 3E-4) < 1E-4)
    {
        printf("Успех, корни: [-3E-4, 3E-4]\n");
    }
    else
    {
        printf("Провал\n");
    }
}
void test_Quadratic_6()
{
    printf("Тест 6:\n");
    double a = 1, b = -1E+10, c = -1;
    double x1 = 0, x2 = 0;
    int result = kvadr_fun(a, b, c, &x1, &x2);
    if (result == 2 && fabs(x1 + 1E-10) < 1E-11 && fabs(x2-1E+10) < 1E-11)
    {
        printf("Успех, корни: [-1E-10, 1E+10]\n");
    }
    else
    {
        printf("Провал\n");
    }
}
void test_Quadratic_7()
{
    printf("Тест 7:\n");
    double a = 1, b = 0, c = -1E-8;
    double x1 = 0, x2 = 0;
    int result = kvadr_fun(a, b, c, &x1, &x2);
    if (result == 1 && x1 == 0)
    {
        printf("Успех, корень примерно равен: [0]\n");
    }
    else
    {
        printf("Провал\n");
    }
}
int main()
{
    test_Quadratic_1();
    test_Quadratic_2();
    test_Quadratic_3();
    test_Quadratic_4();
    test_Quadratic_5();
    test_Quadratic_6();
    test_Quadratic_7();
    return 0;
}
