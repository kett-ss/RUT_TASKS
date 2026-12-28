#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <float.h>
#include <stdbool.h>

/**
* @brief функция getValue проверяет ввод на ошибки.
* @param message - значение параметра message
* @return true/false
*/
double getValue(const char* message);

/**
* @brief функция checkStep проверяет шаг.
* @param step - значение параметра step
*/
void checkStep(const double step);

/**
* @brief функция checkSegment проверяет сегмент.
* @param xbegin - значение параметра xbegin
* @param xend - значение параметра xend
*/
void checkSegment(const double xbegin,const double xend);

/**
* @brief функция isOOF проверяет корректность x.
* @param x - значение параметра x
* @return true/false
*/
bool isOOF(const double x);

/**
* @brief функция getY находит y.
* @param x - значение параметра x
* @return рассчитанное значение
*/
double getY(const double x);

int main()
{
    double xbegin = getValue("Enter segment start: ");
    double xend = getValue("Enter segment end: ");
    double step = getValue("Enter step: ");
    checkStep(step);
    checkSegment(xbegin,xend);

    for (double x = xbegin; x < xend + step; x += step)
    {
        if (isOOF(x))
        {
            printf("x = %lf, y = %lf\n", x, getY(x));
        }
        else
        {
            printf("y is not define\n");
        }
    }

    return 0;
}

double getValue(const char* message)
{
    if (message != NULL)
    {
        printf("%s\n",message);
    }
    double value = 0;
    if (scanf("%lf", &value)!= 1)
    {
        printf("Input error");
        exit(1);
    }
    return value;
}

void checkStep(const double step)
{
    if (!(step > DBL_EPSILON))
    {
        printf("Error, step have to be positive");
        exit(1);
    }
}

void checkSegment(const double xbegin,const double xend)
{
    if (xbegin > xend)
    {
        printf("Error, segment begin have to be "
        "less or equal segment end");
        exit(1);
    }
}

bool isOOF(const double x)
{
    return (x>DBL_EPSILON);
}

double getY(const double x)
{
    return sin(log(x)) - cos(log(x)) + 2 * log(x);
}
