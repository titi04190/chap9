#include <iostream>

using namespace std;

int main (){
int age;
int val1;
int val2;
int val3;
int rep;
string politesse = " votre ";
string politesse1 = "Entrez ";
string politesse2 = " vous êtes un";
string msg ; 
string nom;

cout << "Entrez votre age ";
cin >> age;
if (age < 18) {
    politesse = " ton ";
    politesse1 = "Entre ";    
    politesse2 = " tu es un";
    msg = " gamin ";


} else if ( age < 30 ) {
    msg = " jeune adulte ";
} else {
    msg = " vieux ";
}
cout << "Quel est" << politesse << "nom ? " ;
cin >> nom;

cout << "hello " << nom <<  politesse2 << msg << endl;
cout  << politesse1 << "un nombre entier " ;
cin >> val1;
cout  << politesse1 << "un autre nombre entier " ;
cin >> val2;
cout << politesse1 << "un troisième nombre entier (pour calculer la moyenne) ";
cin >> val3;
cout << endl;
if (val1 > val2 ){
    cout << val1 << " est plus grand que " << val2 << "\n" << endl;

} else if ( val1 == val2 ) {
    cout << val1 << " est la valeur commune" << "\n" << endl  ;
} else {
    cout << val2 << " est plus grand que " << val1 << "\n" << endl   ;  
}

cout << "la moyenne des 3 entiers est " << (static_cast<double>(val1) + val2 + val3) / 3 << "\n" << endl; 
cout << "1. Addition\n2. Soustraction\n3. Multiplication \n4. Division \n" << endl; 
cin >> rep;
switch (rep){
    case 1:
        cout << val1 << " + " << val2 << " = " << val1 + val2 << endl;
        break;
    case 2:
        if ( val1 > val2 ) {
            cout << val1 << " - " << val2 << " = " << val1 - val2 << endl;
        } else {
            cout << val2 << " - " << val1 << " = " << val2 - val1 << endl;
            break;
        }
        break;
    case 3:
        cout << val1 << " x " << val2 << " = " << val1 * val2 << endl;
        break;
    case 4:
        cout << val1 << " / " << val2 << " = " << static_cast<double>(val1) / val2 << endl;
        break;
    default:
        cout << "RTFM boulet !!!!" << endl;

    }

return 0;
}; 