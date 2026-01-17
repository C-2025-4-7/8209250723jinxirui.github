#include <iostream>
#include <iomanip>
#include "mytemperature.h"

using namespace std;

int main() {
    cout << fixed << setprecision(2);
    cout << left << setw(12) << "Celsius" << setw(15) << "Fahrenheit"
        << "|   " << setw(15) << "Fahrenheit" << setw(12) << "Celsius" << endl;

    
    for (int i = 0; i < 10; ++i) {
        double cel = 40.0 - i;       
        double fah_right = 120.0 - i * 10;

        double fah_left = celsius_to_fah(cel);
        double cel_right = fahrenheit_to_cels(fah_right);

        cout << left << setw(12) << cel << setw(15) << fah_left
            << "|   " << setw(15) << fah_right << setw(12) << cel_right << endl;
    }

    return 0;
}
