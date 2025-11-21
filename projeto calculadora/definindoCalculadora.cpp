#include <iostream>
#include "classe.h"
using namespace std;

int main(){
    double c, d;
    cout << "Digite o primeiro numero: ";
    cin >> c;
    cout << "Digite o segundo numero: ";
    cin >> d;

    Operacao* op;

    cout << "Escolha a operacao (+, -, *, /): ";
    char escolha;
    cin >> escolha;

    switch (escolha){
        case '+':
            op = new Adicao();
            break;
        case '-':
            op = new Subtracao();
            break;
        case '*':
            op = new Multiplicacao();
            break;
        case '/':
            op = new Divisao();
            break;
        default:
            cout << "Operacao invalida!" << endl;
            return 1;
    }

    op->a = c;
    op->b = d;
    cout << "Resultado: " << op->calcular() << endl;

    delete op;
    return 0;
}