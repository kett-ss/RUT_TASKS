#include <stdio.h>
#include <stdlib.h>
#include <float.h>
#include <math.h>

/**
* @brief Функция getValue считывает вещественное число.
* @param message - сообщение для пользователя.
* @return введённое вещественное число.
*/
double getValue(const char* message);

/**
* @brief Функция sumSeries вычисляет сумму функционального ряда
* с заданной точностью.
* @param x - значение аргумента
* @param e - заданная точность
* @return сумма функционального ряда
*/
double sumSeries(const double x, const double e);

/**
* @brief Функция getNextTerm вычисляет следующий член ряда
* по рекуррентной формуле.
* @param term - предыдущий член ряда
* @param n - номер следующего члена ряда
* @param x - значение аргумента
* @return следующий член ряда
*/
double getNextTerm(const double term, const int n, const double x);

/**
* @brief точка входа в программу
* @param a - начало интервала
* @param b - конец интервала
* @param h - шаг
* @param e - точность
* @return возвращает 0, если программа выполнена корректно
*/

int main()
{
    double a = getValue("enter a");
    double b = getValue("enter b");
    double h = getValue("enter h");
    double e = getValue("enter e");
    printf("    x      cos(x)      Sum\n");

    for (double x = a; x <= b + DBL_EPSILON; x += h)
    {
        double y = cos(x);
        double summ = sumSeries(x, e);

        printf("%lf  %lf  %lf\n", x, y, summ);
    }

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

double sumSeries(const double x, const double e)
{
    double term = 1.0;
    double result = term;

    for (int n = 1; ; n++)
    {
        term = getNextTerm(term, n, x);

        if (fabs(term) < e)
        {
            break;
        }

        result += term;
    }

    return result;
}

double getNextTerm(const double term, const int n, const double x)
{
    return term * (-x * x) / ((2 * n - 1) * (2 * n));
}
