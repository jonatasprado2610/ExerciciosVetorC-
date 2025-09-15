#include <iostream>
#include <locale.h>
using namespace std;

int main()
{

    int vetorA[8] = {10, 1, 43, 54, 654, 464, 4, 235};
    int vetorB[8];

    int x = sizeof(vetorA) / sizeof(vetorA[0]);

    for (int i = 0; i < x; i++)
    {
        vetorB[i]=vetorA[i]*3;
    }

    for(int i =0; i < 20 ; i++){
      cout<< vetorB[i] << " ";
    }
}