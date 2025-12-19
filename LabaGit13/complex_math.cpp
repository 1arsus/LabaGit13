#include "complex_math.h"
#include <cmath>
#include "pch.h"

using namespace std;

namespace MathLib
{

    ComplexNumber summa(const ComplexNumber& x, const ComplexNumber& y)
    {
        return
        {
            x.deistvitelnaya + y.deistvitelnaya,
            x.mnimaya + y.mnimaya
        };
    }

    ComplexNumber vichetanie(const ComplexNumber& x, const ComplexNumber& y) {
        return
        {
            x.deistvitelnaya - y.deistvitelnaya,
            x.mnimaya - y.mnimaya
        };
    }

    ComplexNumber proizvedenie(const ComplexNumber& x, const ComplexNumber& y)
    {
        return
        {
            x.deistvitelnaya * y.deistvitelnaya - x.mnimaya * y.mnimaya,
            x.deistvitelnaya * y.mnimaya + x.mnimaya * y.deistvitelnaya
        };
    }

    double modul(const ComplexNumber& x)
    {
        return sqrt(
            x.deistvitelnaya * x.deistvitelnaya +
            x.mnimaya * x.mnimaya
        );
    }

}
