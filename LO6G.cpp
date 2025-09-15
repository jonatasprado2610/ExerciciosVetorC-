#include <iostream>
#include <locale.h>
using namespace std;

int main() {
    setlocale(LC_ALL, "Portuguese");

    int A[20] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 53, 14, 65, 10, 53};
    int B[20];
    for(int i = 0; i<20;i++){

        B[i]=A[19-i];//-i inverte
    }

     for(int i = 0; i<20;i++){

        cout<< B[i]<< " ";
    }

}