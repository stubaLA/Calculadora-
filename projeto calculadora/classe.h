#ifndef CLASSE_H
#define CLASSE_H

#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Operacao {
    public:
        double a, b;
        virtual double calcular() = 0;
        virtual ~Operacao(){}
};

class Adicao : public Operacao {
    public:
        double calcular() override{
            return a+b;
        }
};

class Subtracao : public Operacao{
    public:
        double calcular() override{
            return a-b;
        }
};

class Multiplicacao : public Operacao {
    public:
        double calcular() override{
            return a*b;
        }
};

class Divisao : public Operacao{
    public:
        double calcular() override{
            if (b != 0) {
                return a/b;
            } else {
                cout << "Calma ai meu mano: Divisao por zero rola nao!" << endl;
                return 0;
            }
        }
};

#endif
