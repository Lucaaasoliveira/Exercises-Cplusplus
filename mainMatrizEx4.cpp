#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int main()
{
    int n, i ,j, matriz[10][10], contColunas, contLinhas;

    do // entrada de dados para a ordem da matriz
    {
        cout << "Digite a ordem da sua matriz: ";
        cin >> n;
    } while (n < 1 or n > 10);

    for(i = 0; i < n; i++){      //Usuário escolher os elementos da matriz
        for(j = 0; j < n; j++){
            cout << "Digite o elemento [" << i+1 << "," << j+1 << "]: ";
            cin >> matriz[i][j];
        }
    }

    for(i = 0; i < n; i++){   // varrendo as linhas da matriz
        contLinhas = 0;        // zerando contador de linhas e colunas para saber se é uma matriz de permutação
        contColunas = 0;
        for(j = 0; j < n; j++){ //varrendo as colunas da matriz
            contLinhas = contLinhas + matriz[i][j];  // somando tudo que tem numa linha, uma por vez
            contColunas = contColunas + matriz[j][i]; // somando tudo que tem numa coluna, uma por vez
        }
    }
    if(contLinhas != 1 or contColunas != 1)  // condição para saber se é matriz de permutação ou não
    {
        cout << "Nao eh uma matriz de permutacao"; // só pode ter 1 por linha e por coluna em lugares diferentes
    }                                              // entao somando toda a linha e toda a coluna tem que dar 1 independente do lugar
    else                                           // do contrário nao vai ser uma matriz de permutação
    {
        cout << "Eh uma matriz de permutacao";
    }



    return 0;
}
