#include <iostream>
#include <cstdlib>

using namespace std;

int main()
{
    int v1, v2;

    cout << "Digite o primeiro valor: ";
    cin >> v1;

    cout << "Digite o segundo valor: ";
    cin >> v2;

    if (v1 > v2)
    {
        cout << "Maior valor: " << v1 << endl;
    }
    else if (v2 > v1)
    {
        cout << "Maior valor: " << v2 << endl;
    }
    else
    {
        cout << "Os numeros sao identicos." << endl;
    }

    system("pause");
    return 0;
}