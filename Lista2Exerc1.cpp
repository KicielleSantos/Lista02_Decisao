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
        cout << "O maior valor: " << v1 << endl;
    }
    else
    {
        cout << "O maior valor: " << v2 << endl;
    }

    system("pause");
    return 0;
}