#include <iostream>
using namespace std;

const long long modulo = 1000000007LL; // Q paja escribir ese nume cada vez

// Calcula gauss pero con el modulo
long long Gauss(long long x) {
    long long a = x;
    long long b = x + 1;

    if (a % 2 == 0) {
        a /= 2;
    } else {
        b /= 2;
    }

    return (a % modulo) * (b % modulo) % modulo;
}

int main() {

    int T; //Entran los tries
    cin >> T;

    while (T--) {
        long long n, m; //Ciclo de Matrices
        cin >> n >> m;

        long long resultado = Gauss(n) * Gauss(m) % modulo; // Ya es la multi de gauss grande
        cout << resultado << '\n';
    }

    return 0;
}
