#include <iostream>
#include <cstdlib>
using namespace std;

int main () {
    system ("Cls");

    int x;

    cout << "Inputkan Sebuah Angka : ";
    cin >> x;

    // for (inisialisasi; kondisi; increment/decrement) 
    // a = x >  a = 2

    for (int a = x; a <= 10; a++) {
        cout << a << endl;
    }

    // proses 1 : a -> 1 lalu dicek kondisi  benar -> tampilkan dulu baru tambah 

}