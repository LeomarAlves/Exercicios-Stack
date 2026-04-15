#include <iostream>
#include <string>
#include <stack>

using namespace std;

string converteDecimalBinario(int decimal) {
    stack <char> pilha;
    string binario = "";
    int divisor = 2;

    while(decimal> 0) {
        int resto = decimal % divisor;
        char c = resto + '0';
        pilha.push(c);
        decimal /= 2;
    }

    while(!pilha.empty()){
        binario += pilha.top();
        pilha.pop();
    }

    return binario;
}

int main () {

    cout << converteDecimalBinario(125) << endl;
    cout << converteDecimalBinario(100) << endl;
    cout << converteDecimalBinario(37) << endl;
    cout << converteDecimalBinario(25) << endl;
    cout << converteDecimalBinario(15) << endl;
    cout << converteDecimalBinario(7) << endl;
    cout << converteDecimalBinario(5) << endl;

    return 0;
}