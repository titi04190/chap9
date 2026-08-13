#include <iostream>

using namespace std;

int main (){
int age;
string politesse = " votre ";
string msg ; 
string nom;

cout << "Entrez votre age ";
cin >> age;
if (age < 18) {
    politesse = " ton ";
    msg = " gamin ";
} else if ( age < 30 ) {
    msg = " jeune adulte ";
} else {
    msg = " vieux ";
}
cout << "Quel est" << politesse << "nom ? " ;
cin >> nom;

cout << "hello " << nom <<  " tu es un" << msg << endl;
return 0;
}; 