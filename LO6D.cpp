#include <iostream>
#include <locale.h>
using namespace std;

int main() {
    setlocale(LC_ALL, "Portuguese");

    const int n = 15;
    int A[n] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10,
                11, 12, 13, 14, 15};
    int B[n];

    // Construção de B (quadrado de A)
    for (int i = 0; i < n; i++) {
        B[i] = A[i] * A[i];
    }

    // Saída
    cout << "Vetor A: ";
    for (int i = 0; i < n; i++) cout << A[i] << " ";
    cout << "\nVetor B (quadrado de A): ";
    for (int i = 0; i < n; i++) cout << B[i] << " ";

    cout << endl;
    return 0;
}
