#pragma once

namespace MathLib
{

    struct ComplexNumber
    {
        double deistvitelnaya;
        double mnimaya;
    };

    ComplexNumber summa(const ComplexNumber& x, const ComplexNumber& y);
    ComplexNumber vichetanie(const ComplexNumber& x, const ComplexNumber& y);
    ComplexNumber proizvedenie(const ComplexNumber& x, const ComplexNumber& y);
    double modul(const ComplexNumber& x);

}
