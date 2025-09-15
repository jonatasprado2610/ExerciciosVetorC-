#include <iostream>
#include <locale.h>
using namespace std;

int main() {
    setlocale(LC_ALL, "Portuguese");

    int A[20] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 53, 14, 65, 10, 53};
    int B[30] = {2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 43, 12, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 43, 12};
    int C[50];

    // Copia A para C (índices 0 a 19)
    for (int i = 0; i < 20; i++) {
        C[i] = A[i];
    }

    // Copia B para C (índices 20 a 49)
    for (int i = 0; i < 30; i++) {
        C[i + 20] = B[i];
    }

    // Mostra C
    cout << "Vetor C (junção de A e B):\n";
    for (int i = 0; i < 50; i++) {
        cout << C[i] << " ";
    }

    cout << endl;
    return 0;
}
