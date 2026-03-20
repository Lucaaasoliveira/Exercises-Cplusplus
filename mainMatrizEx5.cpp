#include <iostream>
#include <ctime>
#include <cmath>
#include <vector>
#include <cstdlib>
using namespace std;

int main()
{

    int matriz[5][5], m, n, i, j, somaImpares, colunaMenor, colunaMaior, linhaMaior, linhaMenor, menor, maior;

    std :: srand(std :: time(nullptr));  //função para gerar sempre numeros aleatorios independente do clock
    do                         //entrada de dados para as linhas e colunas da matriz
    {
        cout << "Digite quantas linhas e quantas colunas sua matriz vai ter: ";
        cin >> m >> n;
    } while (m < 1 or m > 5 and n < 1 or n > 5);


    for (i = 0; i < m; i++){
        for(j = 0; j < n; j++){
            matriz[i][j] = rand()%11;  //gera valores entre 0 e 10 aleatórios
            cout << "Numero do elemento[" << i+1 << "," << j+1 << "]: " << matriz[i][j] << endl;
        }
    }


    menor = matriz[0][0];   // inicializando com o elemento [0][0] da matriz
    maior = matriz[0][0];   // idem
    somaImpares = 0;        // soma acumulada dos impares
    linhaMaior = 0;
    linhaMenor = 0;
    colunaMaior = 0;
    colunaMenor = 0;

    for(i = 0; i < m; i++){
        for(j = 0; j < n; j++){
            if(matriz[i][j] % 2 != 0){      // condição para numeros impares
                somaImpares = somaImpares + matriz[i][j];
            }
        }
    }

    for(i = 0; i < m; i++){
        for(j = 0; j < n; j++){
            if(matriz[i][j] > maior) {      //condição para escontrar o maior elemento e assim a linha e coluna
                maior = matriz[i][j];       // não era necessario na questao mas calculei do mesmo jeito o maior e menor
                linhaMaior = i;
                colunaMaior = j;
            }
            if(matriz[i][j] < menor){       //condição para encontrar o menor elemento e assim a linha e a coluna
                menor = matriz[i][j];
                linhaMenor = i;             //obs: eu devo ter errado alguma coisa para encontrar a linha e a coluna
                colunaMaior = j;            // mas não encontro o problema, na minha cabeca ta tudo correto e as vezes da errado
            }
        }
    }

    cout << "Soma dos Impares: " << somaImpares << endl;
    cout << "Coordenadas do maior elemento:[" << linhaMaior+1 << "," << colunaMaior+1 << "]" << endl;
    cout << "Coordenadas do menor elemento:[" << linhaMenor+1 << "," << colunaMenor+1 << "]" <<endl;

    return 0;
}
