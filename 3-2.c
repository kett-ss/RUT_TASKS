#include <stdio.h>
#include <stdlib.h>
#include <float.h>
#include <math.h>

/**
* @brief Функция getInt считывает целое число.
* @param message - сообщение для пользователя.
* @return введённое целое число.
*/
int getInt(const char* message);

/**
* @brief Функция getValue считывает вещественное число.
* @param message - сообщение для пользователя.
* @return введённое вещественное число.
*/
double getValue(const char* message);

/**
* @brief Функция checkPositive проверяет положительность n.
* @param n - количество членов последовательности.
*/
void checkPositive(const int n);

/**
* @brief Функция checkEpsilon проверяет положительность e.
* @param e - заданная точность.
*/
void checkEpsilon(const double e);

/**
* @brief Функция sumN вычисляет сумму первых n членов ряда.
* @param n - количество членов последовательности.
* @return сумма первых n членов ряда.
*/
double sumN(const int n);

/**
* @brief Функция sumE вычисляет сумму членов ряда, модуль которых не меньше e.
* @param e - заданная точность.
* @return сумма членов ряда.
*/
double sumE(const double e);

/**
* @brief Функция getCoef вычисляет коэффициент для получения следующего члена ряда.
* @param i - номер текущего члена последовательности.
* @return коэффициент для следующего члена ряда.
*/
double getCoef(const int i);

int main()
{
    int n = getInt("Enter n: ");
    checkPositive(n);

    double e = getValue("Enter e: ");
    checkEpsilon(e);

    printf("Summ of %d elements is: %lf\n", n, sumN(n));
    printf("Summ of elements with module >= %lf is: %lf\n", e, sumE(e));

    return 0;
}

double getValue(const char* message)
{
    if (message != NULL)
    {
        printf("%s\n", message);
    }

    double value = 0;

    if (scanf("%lf", &value) != 1)
    {
        printf("Input error");
        exit(1);
    }

    return value;
}

int getInt(const char* message)
{
    if (message != NULL)
    {
        printf("%s\n", message);
    }

    int value = 0;

    if (scanf("%d", &value) != 1)
    {
        printf("Input error");
        exit(1);
    }

    return value;
}

void checkPositive(const int n)
{
    if (!(n > DBL_EPSILON))
    {
        printf("Error, n have to be positive\n");
        exit(1);
    }
}

void checkEpsilon(const double e)
{
    if (!(e > DBL_EPSILON))
    {
        printf("Error, e have to be positive\n");
        exit(1);
    }
}

double sumN(const int n)
{
    double a = -1.0;
    double result = a;

    for (int i = 1; i < n; i++)
    {
        a *= getCoef(i);
        result += a;
    }

    return result;
}

double getCoef(const int i)
{
    return -1.0 / ((i + 1.0) * (i + 1.0));
}

double sumE(const double e)
{
    double a = -1.0;
    double result = 0;

    for (int i = 1; fabs(a) >= e - DBL_EPSILON; i++)
    {
        result += a;
        a *= getCoef(i);
    }

    return result;
}
