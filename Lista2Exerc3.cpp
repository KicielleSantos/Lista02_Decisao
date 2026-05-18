#include <iostream>
#include <cstdlib>

using namespace std;

int main()
{
    int a, b, c;

    cout << "Digite o primeiro valor: ";
    cin >> a;

    cout << "Digite o segundo valor: ";
    cin >> b;

    cout << "Digite o terceiro valor: ";
    cin >> c;

    if (a > b && a > c)
    {
        cout << "Maior valor: " << a << endl;
    }
    else if (b > a && b > c)
    {
        cout << "Maior valor: " << b << endl;
    }
    else if (c > a && c > b)
    {
        cout << "Maior valor: " << c << endl;
    }
    else
    {
        cout << "Existem valores iguais entre os maiores." << endl;

        if (a == b && a > c)
        {
            cout << "Maiores valores: " << a << " e " << b << endl;
        }
        else if (a == c && a > b)
        {
            cout << "Maiores valores: " << a << " e " << c << endl;
        }
        else if (b == c && b > a)
        {
            cout << "Maiores valores: " << b << " e " << c << endl;
        }
        else if (a == b && b == c)
        {
            cout << "Todos os valores sao iguais." << endl;
        }
    }

    system("pause");
    return 0;
}