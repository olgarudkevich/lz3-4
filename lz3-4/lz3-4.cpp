#include <iostream>
#include <cmath>
#include <iomanip>
#include <windows.h>
using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    double a = -2.1, b = 2.5; 
    int k;

    cout << "Введіть кількість кроків k: ";
    cin >> k;

    if (k <= 0) {
        cout << "k повинно бути натуральним числом!" << endl;
        return 0;
    }

    double h = (b - a) / k;

    cout << fixed << setprecision(4);
    cout << "   x\t\t y" << endl;

    for (int i = 0; i <= k; i++) {
        double x = a + i * h;
        double f = x * x + x + 2; 

        if (f > 0) {
            double y = log(f) / log(3.0); 
            cout << setw(7) << x << "\t" << setw(10) << y << endl;
        }
        else {
            cout << setw(7) << x << "\t" << "не визначено" << endl;
        }
    }

    return 0;
}
