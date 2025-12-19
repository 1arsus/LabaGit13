#pragma once

#include "C:\Users\egorz\source\repos\LabaGit13\LabaGit13\complex_math.h"

namespace MathLib
{

    class Complex
    {
    private:
        ComplexNumber value;

    public:
        Complex(double deistvitelnaya = 0, double mnimaya = 0);
        Complex summa(const Complex& y) const;
        Complex vichetanie(const Complex& y) const;
        void print() const;
        ComplexNumber getValue() const;
    };
}
