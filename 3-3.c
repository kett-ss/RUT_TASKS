#include <stdio.h>
#include <stdlib.h>
#include <float.h>
#include <math.h>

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
* @param A - начало интервала
* @param B - конец интервала
* @param H - шаг
* @param e - точность
* @return возвращает 0, если программа выполнена корректно
*/

int main()
{
    const double A = 0.1;
    const double B = 1.0;
    const double H = 0.1;
    const double e = 1e-4;
    printf("    x      cos(x)      Sum\n");

    for (double x = A; x <= B + DBL_EPSILON; x += H)
    {
        double y = cos(x);
        double sum = sumSeries(x, e);

        printf("%lf  %lf  %lf\n", x, y, sum);
    }

    return 0;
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
