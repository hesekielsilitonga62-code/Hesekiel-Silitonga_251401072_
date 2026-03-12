#include <iostream>
#include <cstdlib>
using namespace std;

int main () {
    system ("Cls");

    for (int i = 1; i <= 5; i++) { //kolom
        for (int j = 1; j <= 5; j++) { // baris
            cout << "*";
        }
        cout << endl;
    }

}