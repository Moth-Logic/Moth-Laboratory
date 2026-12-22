#include <iostream>
using namespace std;

int main() {
    long long fila[1000];
    long long columna[1000];
    long long contador = 0;
    int n;

    cin >> n;

    for (int i = 0; i < n; i++) {
        fila[i] = 0;
        columna[i] = 0;
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            long long x;
            cin >> x;
            fila[i] += x;
            columna[j] += x;
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (fila[i] == columna[j]) {
                contador++;
            }
        }
    }

    cout << contador << '\n';

	return 0;
}

