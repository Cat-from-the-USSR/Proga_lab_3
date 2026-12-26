#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double x, term = 1.0, sum = 1.0;
    int n, i = 0;

    cout << "Vvedite x i n: ";
    if (!(cin >> x >> n) || n < 0)
        return 1;

    while (i < n)
    {
        ++i;
        term *= x / i;
        sum += term;
    }

    cout << "S = " << setprecision(12) << sum << endl;
    return 0;
}
