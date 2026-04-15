#include <iostream>
using namespace std;

int main() {
    double real1, imag1, real2, imag2;

    cout << "Complex 1 - real: ";
    cin >> real1;
    cout << "Complex 1 - imag: ";
    cin >> imag1;

    cout << "Complex 2 - real: ";
    cin >> real2;
    cout << "Complex 2 - imag: ";
    cin >> imag2;

    double sum_real = real1 + real2;
    double sum_imag = imag1 + imag2;

    cout << "Sum: " << sum_real;

    if (sum_imag >= 0)
        cout << " + " << sum_imag << "i" << endl;
    else
        cout << " - " << -sum_imag << "i" << endl;

    return 0;
}