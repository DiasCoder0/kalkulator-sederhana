#include <iostream>
using namespace std;

int main() {
    double a, b;
    char op;

    cout << "=== Kalkulator Sederhana ===" << endl;
    cout << "Masukkan angka pertama: ";
    cin >> a;
    cout << "Pilih operator (+, -, *, /): ";
    cin >> op;
    cout << "Masukkan angka kedua: ";
    cin >> b;

    switch(op) {
        case '+': cout << "Hasil: " << a + b; break;
        case '-': cout << "Hasil: " << a - b; break;
        case '*': cout << "Hasil: " << a * b; break;
        case '/': 
            if(b != 0) cout << "Hasil: " << a / b;
            else cout << "Error: Tidak bisa dibagi nol!";
            break;
        default: cout << "Operator tidak valid!";
    }
    return 0;
}
