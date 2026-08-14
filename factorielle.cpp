#include <iostream>

using namespace std;


int main() {

    int base;
    int fact;
    cout << "Entrez un nombre entier pour obtenir sa factorielle ";
    cin >> base;
    for (int i = 0; i <= base; i++ ){
        if (i == 0) {
            fact = 1;
        } else {
            fact *= i;
        }
    }
    cout << "\n Factorielle de " << base << " ( " << base << "!)  = " << fact << "\n" << endl;

    return 0;
}