#include <iostream>
#include <cstdlib>
#include <cmath>

using namespace std;

int main()
{
    double peso, altura, r;

    cout << "Digite o peso: ";
    cin >> peso;

    cout << "Digite a altura: ";
    cin >> altura;

    r = peso / pow(altura, 2);

    if (r < 20)
    {
        cout << "Abaixo do peso" << endl;
    }
    else if (r >= 20 && r < 25)
    {
        cout << "Peso ideal" << endl;
    }
    else
    {
        cout << "Acima do peso" << endl;
    }

    system("pause");
    return 0;
}