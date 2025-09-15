#include <iostream>
#include <locale.h>
using namespace std;

int main()
{
    setlocale(LC_ALL, "Portuguese");
    int vetor[10] = {10, 1, 43, 54, 654, 464, 4, 235, 532, 54};
    int tamanho = sizeof(vetor) / sizeof(vetor[0]); // total de elementos
    for (int i = 0; i < tamanho; i++)
    {
        cout << vetor[i] << " ";
    }
}
