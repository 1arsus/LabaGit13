#include "C:\Users\egorz\source\repos\LabaGit13\Dll13\Complex.h"

using namespace std;
using namespace MathLib;

int main()
{
    Complex x(3, 4);
    Complex y(1, 2);

    Complex sum = x.summa(y);
    Complex diff = x.vichetanie(y);

    sum.print();
    diff.print();

    return 0;
}
