#include <iostream>
#include <cmath>
#include <vector>
using namespace std;

int main()
{
    float vetD[10];
    int x, p, i;

    for(i = 0; i < 9; i++)  // estrutura para ter um vetor com 8 valores
    {
        do // validação de dados para os numeros, coloquei um limite de -350 e 350
        {
            cout << "Digite um numero: ";
            cin >> vetD[i];
        }while (vetD[i] < -350 or vetD[i] > 350);
    }

    cout << "Vetor D: ";
    for(i = 0; i < 10; i++)  // impressão de dados para o usuario ver os numeros no vetor
    {
        cout << " " << vetD[i] <<  endl;
        vetD[9] = 0; // atribuição para a posição 9 do vetor não ficar com lixo de memória
    }

    do  // validação de dados para saber a posição do vetor que o usario escolheu entre 0 e 8
    {
        cout << "Escolha uma posicao do vetor: ";
        cin >> p;
    }while (p < 0 or p > 8);

    do  // validação de dados para saber o numero que o usuario escolheu, coloquei limite de -350 e 350 novamente
    {
        cout << "Agora digite outro numero: ";
        cin >> x;
    }while (x < -350 or p > 350);

    for(i = 9; i >= p + 1; i--)  // estrutura para fazer os numeros que estão depois de 'p' pularem para uma posição depois
    {
        vetD[i] = vetD[i-1];
    }

    vetD[p] = x;  // atribuição do valor de 'x' para a posição 'p' do vetor

    for(i = 0; i < 10; i++)  // estrutura para o usuario ver como ficou o vetor
    {
        cout << "Vetor D: " << vetD[i] << endl;
    }


    return 0;
}
