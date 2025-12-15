#include <iostream>
using namespace std;

int main() {
    int bilangan;

    cout << "Masukkan bilangan : ";
    cin >> bilangan;

    // Cek ganjil atau genap
    if (bilangan % 2 == 0) {
        cout << "Genap" << endl;
    }
    else {
        cout << "Ganjil" << endl;
    }

    // Cek di atas atau di bawah 10
    if (bilangan > 10) {
        cout << "Di atas 10";
    }
    else {
        cout << "Di bawah 10";
    }

    return 0;
}
