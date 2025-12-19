#include "Complex.h"
#include <iostream>

using namespace std;

namespace MathLib
{
    Complex::Complex(double deistvitelnaya, double mnimaya)
    {
        value.deistvitelnaya = deistvitelnaya;
        value.mnimaya = mnimaya;
    }

    Complex Complex::summa(const Complex& y) const
    {
        ComplexNumber result = MathLib::summa(value, y.value);
        return Complex(result.deistvitelnaya, result.mnimaya);
    }

    Complex Complex::vichetanie(const Complex& y) const
    {
        ComplexNumber result = MathLib::vichetanie(value, y.value);
        return Complex(result.deistvitelnaya, result.mnimaya);
    }

    void Complex::print() const
    {
        cout << value.deistvitelnaya << " + " << value.mnimaya << "i" << endl;
    }

}
