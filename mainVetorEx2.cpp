#include <iostream>
#include <vector>
using namespace std;

int main()
{
     int B[10], C[10], tamanhoC;
     bool repetido;

     tamanhoC = 0;  // zerando o tamanho pq vai ser o tamanho do vetor C


    for (int i = 0; i < 10; i++)  // estrutura para o usuario dizer os numeros do vetor
    {
        do
        {
            cout << "Digite o elemento " << i+1 << " do vetor B: ";  // validação de entrada pro usuário, coloquei -150 e 150 limite
            cin >> B[i];
        } while (B[i] < -150 or B[i] > 150);
    }


    for (int i = 0; i < 10; i++) // percorrer cada elemento do vetor B
    {
        repetido = false;

        for (int j = 0; j < i; j++)  // ver se já tem o mesmo numero no vetor B antes da posição que está
        {
            if (B[i] == B[j])
            {
                repetido = true;
                break;
            }
        }

        if (not(repetido)) //ver se o numero existe no vetor B depois da posição atual
        {
            for (int j = i + 1; j < 10; j++)
            {
                if (B[i] == B[j])
                {
                    repetido = true;
                    break;
                }
            }
        }

        if (not(repetido)) // se o numero nao repetir no vetor B adiciona no vetor C
        {
            C[tamanhoC] = B[i];
            tamanhoC++;  // somar toda vez que um numero do vetor B for atribuido ao vetor C para nao usar mememoria sem necessidade
        }
    }


    cout << "Vetor C: "; //imprimir o vetor C sem os numeros repetidos
    for (int i = 0; i < tamanhoC; i++)
    {
        cout << C[i] << " ";
    }
    cout << endl;

    return 0;
}
