#include <iostream>
#include <locale.h>
using namespace std;

int main()
{
    setlocale(LC_ALL, "Portuguese");

    const int n = 20;
    int A[n] = {1, 5, 10, 7, 2, 8, 15, 3, 9, 6,
                4, 11, 13, 14, 20, 18, 25, 30, 22, 19};
    int B[n] = {2, 4, 8, 1, 3, 6, 10, 2, 7, 5,
                9, 12, 14, 15, 18, 17, 22, 28, 20, 16};
    int C[n];

    for (int i = 0; i < n; i++)
    {
        C[i] = A[i] - B[i];
    }

    cout << "Vetor A: ";
    for (int i = 0; i < n; i++)
    {
        cout << A[i] << " ";
    }
    cout << "\nVetor B: ";
    for (int i = 0; i < n; i++)
    {
        cout << B[i] << " ";
    }

    cout << "\nVetor C (A - B): ";
    for (int i = 0; i < n; i++)
    {
        cout << C[i] << " ";
    }

    cout << endl;
    return 0;
}
