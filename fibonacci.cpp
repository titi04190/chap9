#include <iostream>


using namespace std;

int fibo(int ent){
    int ret;
    if (ent == 0){
        return 0;
    } else if (ent == 1){
        return 1;
    } else {
        ret = fibo(ent - 1) + fibo(ent - 2);
    }
    return ret;


}


int main(){
    string sep = "";
    for (int i = 0; i < 10; i++){
        if (i > 0 ){
            sep =" ";
        }
        cout << sep << fibo(i);
    }
    cout << endl;
    return 0; 
}