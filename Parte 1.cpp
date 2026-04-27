#include <iostream>
#include <string>
using namespace std;

template <typename T>
T maiorValor(T a, T b) {
    if (a > b) {
        return a;
    } else {
        return b;
    }
}

    int main()  {
        cout << maiorValor(10, 20) << endl;
        cout << maiorValor(3.5, 2.1) << endl;
        cout << maiorValor(string("Aluno A"), string("Aluno B")) << endl;
        return 0;
    }
