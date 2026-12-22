#include <iostream>
using namespace std;

long long gausstorre(long long x) {
    // Cuuanto cuesta una torre de x niveles?
    return x * (3 * x + 1) / 2;
}

long long nivelmasalto(long long n) {
    /* Busqueda Binaria
    El punto mas bajo es 1, y el mas alto es 1.5e14, entonces nunca se sale de rango
    Voy partiendo a la mitad el rango hasta encontrar el mayor nivel que quepa
    */
    long long lo = 1;
    long long hi = 10000000;
    long long k = 0;

    while (lo <= hi) {
        long long mid = (lo + hi) / 2;
        if (gausstorre(mid) <= n) {
            k = mid;
            lo = mid + 1;
        } else {
            hi = mid - 1;
        }
    }

    return k;
}

int main() {
    /* Por cada caso, voy sacando el castillo más alto que quepa,
    lo imprimo, resto las cartas que usé y repito hasta que no alcance ni para un castillo de 1 nivel. 
    Uso primero para manejar los espacios y al final imprimo un salto de línea. 
    */
    
    int T;
    cin >> T;

    while (T--) {
        long long n;
        cin >> n;
        // "primero" controla los espacios: no imprime espacio antes del primer número, sí antes de los siguientes.
        bool primero = true;

        while (n >= 2) {
            long long k = nivelmasalto(n);

            if (!primero) cout << ' ';
            cout << k;
            primero = false;

            n -= gausstorre(k);
        }

        cout << '\n';
    }

    return 0;
}