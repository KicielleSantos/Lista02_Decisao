#include <iostream>
#include <cstdlib>

using namespace std;

int main()
{
    int a, b, c;

    cout << "Digite o primeiro lado: ";
    cin >> a;

    cout << "Digite o segundo lado: ";
    cin >> b;

    cout << "Digite o terceiro lado: ";
    cin >> c;

    if (a + b > c && a + c > b && b + c > a)
    {
        if (a == b && b == c)
        {
            cout << "Triangulo equilatero" << endl;
        }
        else if (a == b || a == c || b == c)
        {
            cout << "Triangulo isosceles" << endl;
        }
        else
        {
            cout << "Triangulo escaleno" << endl;
        }
    }
    else
    {
        cout << "Os valores nao formam um triangulo" << endl;
    }

    system("pause");
    return 0;
}