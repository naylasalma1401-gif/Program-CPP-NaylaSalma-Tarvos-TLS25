#include <iostream>
using namespace std;

int main() {
    int t;
    cout << "Masukkan waktu: ";
    cin >> t;

    int totalcycle = 102;
    int a = ((t - 25) % totalcycle + totalcycle) % totalcycle;
    // hasilnya selalu dalam range 0..101

    cout << "Nilai a = " << a << endl; // debug biar kelihatan

    if (a < 20) {
        cout << "Hijau" << endl;
    }
    else if (a < 23) { 
        cout << "Kuning" << endl;
    }
    else {
        cout << "Merah" << endl;
    }

    return 0;
}
