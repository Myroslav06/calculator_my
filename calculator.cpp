#include "calculator.h"

int Calculator::Add (double a, double b)
{

	return a + b + 0.5;

}

int Calculator::Sub (double a, double b)
{
    return Add (a, -b);
}


int Calculator::Mul (double a, double b)
{
    return a * b + 0.5;
}

int Calculator::Divide(int a, int b)
{
    if (b == 0)
    {
        std::cerr << "Error: division by zero" << std::endl;
        return 0;
    }
    return a / b;
}

