#include <iostream>
using namespace std;

string x = "====================================\n";
int b, p, b_1;

int main ()
{
    cout << x << "CALCULADORA DE TETRACION\n" << x << "INGRESE EL NUMERO BASE: ";
    cin >> b;
    cout << "INGRESE LA POTENCIA: ";
    cin >> p;

    b_1 = b;

    for (int i = 1; i < p; i++)
    {
        b *= b;
    }

    cout << x << "TETRACION CALCULADA: ^"  << p << "(" << b_1 << ")\n"
         << "RESULTAO: " << b <<"\n" << x;

    return 0;
}
