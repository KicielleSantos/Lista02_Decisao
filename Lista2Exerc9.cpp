#include <iostream>
#include <cstdlib>
#include <cmath>

using namespace std;

int main()
{
    double peso, altura, r;
    char sexo;

    cout << "Digite o peso: ";
    cin >> peso;

    cout << "Digite a altura: ";
    cin >> altura;

    cout << "Digite o sexo (M/F): ";
    cin >> sexo;

    r = peso / pow(altura, 2);

    if (sexo == 'F' || sexo == 'f')
    {
        if (r < 19)
        {
            cout << "Abaixo peso" << endl;
        }
        else if (r >= 19 && r < 24)
        {
            cout << "Peso ideal" << endl;
        }
        else
        {
            cout << "Acima peso" << endl;
        }
    }
    else if (sexo == 'M' || sexo == 'm')
    {
        if (r < 20)
        {
            cout << "Abaixo peso" << endl;
        }
        else if (r >= 20 && r < 25)
        {
            cout << "Peso ideal" << endl;
        }
        else
        {
            cout << "Acima peso" << endl;
        }
    }

    system("pause");
    return 0;
}
