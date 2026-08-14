#include <iostream>
#include <iomanip>

using namespace std;

int main(){
    double temp, tempf;
    int choix;
    string unit;
    cout << "Entrez la température à convertir: ";
    cin >> temp;
    cout << "\n\n1. Convert °F --> °C\n2. Convert °C --> °F" << endl ;
    cin >> choix;
    switch (choix){
        case 1:
            tempf = temp * 9 / 5 + 32;
            cout << "\n\t" << temp << "°F = " << setprecision(2) << tempf << "°C\n" << endl;
            break;
        case 2:
            tempf = (temp - 32) * 5 / 9;
            cout << "\n\t" << temp << "°F = " << setprecision(2) << tempf << "°C\n" << endl;
            break;
        default:
            cout << "RTFM boulet !!" << endl;
            break;
    }
    return 0;
}
