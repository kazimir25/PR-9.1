#include <iostream> 
#include <cmath> 
#include <iomanip> 

#include "dod.h" 
#include "sum.h" 
#include "var.h" 

using namespace std;
using namespace nsDod;
using namespace nsSum;
using namespace nsVar;

int main()
{
    
    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx  = "; cin >> dx;
    cout << "e  = "; cin >> e;
    cout << endl;

    cout << setw(10) << "x"
        << setw(15) << "Series"
        << setw(15) << "arcth(x)"
        << setw(10) << "n" << endl;
    cout << string(50, '-') << endl;

    x = xp;
    while (x <= xk)
    {
        if (fabs(x) > 1)
        {
            sum();
            double arcth = 0.5 * log((1 + x) / (x - 1));

            cout << setw(10) << x << setw(15) << s << setw(15) << arcth << setw(10) << n << endl;
        }
        else
			cout << setw(10) << "x = " << x << " out of range for arcth(x)" << endl;
        x += dx;
    }
    cin.get();
    return 0;
}