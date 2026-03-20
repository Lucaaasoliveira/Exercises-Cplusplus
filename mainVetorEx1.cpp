#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int main()
{
    string vetA[10], nomeMenor, nomeMaior;
    char vetB[10], cod, sexoMenor;
    int vetC[10],i, n, idMenor, idMaior, idFem, qntdFem;
    double media;

    do //validação de dados para quantas pessoas vão ser
    {
        cout << "Quantas pessoas voce vai escrever?" << endl;
        cin >> n;
    } while (n < 1  or n > 10);

    idFem = 0;  // idade das mulheres zerada para fazer a media
    qntdFem = 0; // quantidade de mulheres zerada

    for(i=0; i < n; i++)
    {
        cin.ignore();
        cout << "Escreva um nome: " << endl; // nome da pessoa
        getline(cin, vetA[i]);  // vetA é vetor do nome

        do
        {
            cout << "Digite o sexo: " <<  endl; // sexo da pessoa
            vetB[i] = toupper(cin.get()); //vetB é vetor do sexo
        }while (not(vetB[i] == 'M' or vetB[i] == 'F'));

        do
        {
            cin.ignore();
            cout << "Digite a idade: " <<  endl; // idade da pessoa
            cin >> vetC[i]; //vetC é vetor da idade
        }while (vetC[i] < 1 or vetC[i] > 120);

        if (vetB[i] == 'F')  // condição para fazer a media
        {
            idFem = idFem + vetC[i];
            qntdFem = qntdFem + 1;
        }
    }

    idMenor = 200; // idade para descobrir a pessoa mais nova
    idMaior = 1; // idade pra descobrir o homem mais velho

    for(i = 0; i < n; i++)
    {
        if(vetC[i] < idMenor) // testando quem tem a menor idade e seus dados
        {
            idMenor = vetC[i];
            sexoMenor = vetB[i];
            nomeMenor = vetA[i];
        }
    }

    for(i = 0; i < n; i++)
    {
        if(vetC[i] >= idMaior and vetB[i] == 'M') // testando o homem mais velho e seus dados
        {
            nomeMaior = vetA[i];
            idMaior = vetC[i];
        }
    }

    do // validação de dados para o código de menu que só aceita opçao A
    {
        cin.ignore();
        cout << "Digite o codigo 'A' para seguir as outras opcoes do menu: " << endl;
        cod = toupper(cin.get());
    }while (cod != 'A');

    media = idFem / qntdFem; // conta da media feminina

    while( cod != 'E') // estrutura de repetição  para a escolha do menu
    {
        switch (cod) // switch case para cada opção de menu
        {
            case 'A':
                cout << "Numero de pessoas: " << n << endl; // total de pessoas
                for (i = 0; i < n; i++) // dados de todas as pessoas
                {
                    cout << "Nome da " << i+1 << "a. pessoa: " << vetA[i] << endl;
                    cout << "Sexo: " << vetB[i] << endl;
                    cout << "Idade: " << vetC[i] << endl;
                }
            break;

            case 'B':  // dados da pessoa mais nova
                cout << "Nome da pessoa mais nova: " << nomeMenor << " Idade: " << idMenor << " Sexo: " << sexoMenor << endl;
            break;

            case 'C': // dados do homem mais velho
                cout << "Nome do homem mais velho: " << nomeMaior << " Idade: " << idMaior << endl;
            break;

            case 'D': // media feminina de idade
                cout << "Media da idade das mulheres: " << media << endl;
            break;
        }

        do // validação de dados para saber qual opção do menu o usuario quer
        {
            cin.ignore();
            cout << "Deseja algo mais? Digite entre A e D, se nao digite E" << endl;
            cod = toupper(cin.get());
        } while (cod < 'A' or cod > 'E');
    }

    return 0;
}
