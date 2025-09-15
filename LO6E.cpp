#include <iostream>
#include <locale.h>
using namespace std;

int main() {
    setlocale(LC_ALL, "Portuguese");

    const int n = 15;
    int A[n] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15};
    int B[n] = {2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 43, 12};
    int C[2 * n]; 

    
    for (int i = 0; i < n; i++) {
        C[i] = A[i];
    }

    
    for (int i = 0; i < n; i++) {
        C[i + n] = B[i];  // começa do índice 15
    }

    // Mostra C
    cout << "Vetor C (junção de A e B):\n";
    for (int i = 0; i < 2 * n; i++) {
        cout << C[i] << " ";
    }

    cout << endl;
    return 0;
}
