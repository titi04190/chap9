#include <iostream>
#include <random>
#include <vector>
#include <cstdlib>

using namespace std;
int main(){

/* declaration du generateur de random*/ 
    vector<int> res;     
random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<> distrib(1, 6);
    char c = 'g';
    while (c == 'g'){
        res.push_back(distrib(gen));
        for (int i = 0; i < res.size(); i++){
            if ( i == 0){
            cout << res[i] ;
            } else {
                cout << ", " << res[i] ;
            }   
            

        }
        cout << "\n\n (Press g for another, q for leave) " << endl;
        cin >> c ;
        system("clear");
    }

    return 0;
}