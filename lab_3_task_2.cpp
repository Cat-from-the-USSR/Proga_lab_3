#include <iostream>
#include <clocale>
#include <cstdlib>
using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");
    int x, n = 0, min = 0, nmin = 0;
    do
    {
        cout << "\n введите число ";
        cin >> x;
        if (x != 0)
        {
            n++;
            if (n == 1 || x < min)
            {
                min = x;
                nmin = n;
            }
    }
} while (x != 0);

if (n == 0)
    cout << "Последовательность пуста";
else
    cout << "Минимальный элемент " << min << ", его номер " << nmin;

cout << endl;
system ("pause");
return 0;

}
