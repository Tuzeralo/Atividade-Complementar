#include <iostream>
using namespace std;

class Ponto {
    public:
    float x, y;

    Ponto(float x, float y) {
        this->x = x;
        this->y = y;
    
    }

    Ponto operator+(Ponto outro) {
        return Ponto(this->x + outro.x, this->y + outro.y);
    }

};

ostream& operator<<(ostream& os, const Ponto& p) {
    os << "(" << p.x << ", " << p.y << ")";
    return os;
}

int main() {
    Ponto p1(1.0f, 2.0f);
    Ponto p2(3.0f, 4.0f);
    Ponto resultado = p1 + p2;

    cout << "Resultado da soma: " << resultado << endl;
    return 0;
}
