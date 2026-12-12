#include <stdio.h>
#include <stdlib.h>
#include <float.h>
#include <math.h>

/**
* @brief функция getValue проверяет ввод на ошибки.
* @param message - значение параметра message
* @return true/false
*/
double getValue(const char* message);

/**
* @brief функция GetNewX находит новый x
* @param x - значение параметра x
* @param y - значение параметра y
*/
double GetNewX(double const x, double const y);

/**
* @brief функция GetNewY находит новый y
* @param x - значение параметра x
* @param y - значение параметра y
*/
double GetNewY(double const x, double const y);

/**
* @brief точка входа в программу
* @return возвращает 0, если программа выполнена корректно
*/

int main()
{
    double x = getValue("enter x");
    double y = getValue("enter y");
    
    // scanf("%lf %lf", &x, &y);
    printf("%lf\n", GetNewX(x, y));
    printf("%lf", GetNewY(x, y));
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

double GetNewX(double const x, double const y)
{
    if (fabs(x - y) > DBL_EPSILON)
    {
        if (x > y)
            {
                return x*y*2;
            }
        else
            {
                return (x+y)/2;
            }
    }
    else
    {
        printf("error");
        exit(1);
    }
        
}

double GetNewY(double const x, double const y)
{
    if (fabs(x - y) > DBL_EPSILON)
    {
        if (x > y)
            {
                return (x+y)/2;
            }
        else
            {
                return x*y*2;
            }
    }
    else
        {
        printf("error");
        exit(1);
        }
}
