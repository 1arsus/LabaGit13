#include "C:\Users\egorz\source\repos\LabaGit13\Dll13\Complex.h"
#include <vector>
#include <cmath>

using namespace std;
using namespace MathLib;

double modulComplex(const Complex& c)
{
    ComplexNumber v = c.getValue();
    return sqrt(v.deistvitelnaya * v.deistvitelnaya + v.mnimaya * v.mnimaya);
}

Complex findMinComplex(const vector<Complex>& vec) 
{
    Complex min = vec[0];

    for (size_t i = 1; i < vec.size(); i++)
    {
        if (modulComplex(vec[i]) < modulComplex(min)) 
        {
            min = vec[i];
        }
    }

    return min;
}

int main() 
{
    vector<Complex> complexes;

    complexes.push_back(Complex(3, 4));
    complexes.push_back(Complex(1, 2));
    complexes.push_back(Complex(0, 5));
    complexes.push_back(Complex(2, 1));

    Complex minComplex = findMinComplex(complexes);

    minComplex.print();

    return 0;
}
