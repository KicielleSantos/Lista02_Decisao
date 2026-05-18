#include <iostream>
#include <cstdlib>

using namespace std;

int main()
{
    double p1, p2, media;

    cout << "Digite a nota P1: ";
    cin >> p1;

    cout << "Digite a nota P2: ";
    cin >> p2;

    media = (p1 + (2 * p2)) / 3;

    cout << "Media: " << media << endl;

    if (media >= 5)
    {
        cout << "Aprovado" << endl;
    }
    else
    {
        cout << "Reprovado" << endl;
    }

    system("pause");
    return 0;
}