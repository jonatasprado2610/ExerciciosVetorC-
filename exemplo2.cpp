#include <iostream>
#include <string>
#include <locale.h>
using namespace std;

const int n = 3; // quantidade de pessoas

double sal[n];
int ida[n];
string nome[n];

int main()
{
    setlocale(LC_ALL, "Portuguese"); 

    for (int i = 0; i < n; i++)
    {
        cout << "\nDigite nome, salario e idade (separados por espaco): ";
        cin >> nome[i] >> sal[i] >> ida[i];
    }

    cout << "\n--- Resultados ---\n";
    for (int i = 0; i < n; i++)
    {
        double novoSal = sal[i] * 1.1; // aumento de 10%
        cout << nome[i] << "Novo Salario: " << novoSal << " Idade " << ida[i] << endl;
    }

    return 0;
}
