#include <iostream>
using namespace std;

int main() {
    double a, b, c, d;
    int pilihan;
    cout << "PROGRAM FUNGSI KOMPOSISI & INVERS\n";
    cout << "f(x) = ax + b. Masukkan a & b: "; cin >> a >> b;
    cout << "g(x) = cx + d. Masukkan c & d: "; cin >> c >> d;
    
    cout << "\n1.f(g(x)) 2.g(f(x)) 3.Inv f(x)\nPilih: "; cin >> pilihan;

    if (pilihan == 1) cout << "Hasil: " << a*c << "x + " << (a*d+b);
    else if (pilihan == 2) cout << "Hasil: " << c*a << "x + " << (c*b+d);
    else if (pilihan == 3) (a!=0) ? cout << "f^-1(x) = (x-" << b << ")/" << a : cout << "N/A";
    
    return 0;
}