#include <iostream>
#include <cstdlib>

using namespace std;

int main()
{
    int a, b, c;

    cout << "Digite o valor de A: ";
    cin >> a;

    cout << "Digite o valor de B: ";
    cin >> b;

    cout << "Digite o valor de C: ";
    cin >> c;

    if ((a * a == b * b + c * c) ||
        (b * b == a * a + c * c) ||
        (c * c == a * a + b * b))
    {
        cout << "Forma um triangulo retangulo" << endl;
    }
    else
    {
        cout << "Nao forma um triangulo retangulo" << endl;
    }

    system("pause");
    return 0;
}