#include <iostream>
#include <cstdlib>

using namespace std;

int main()
{
    double p1, p2;

    cout << "Digite a nota P1: ";
    cin >> p1;

    p2 = (15 - p1) / 2;

    cout << "O aluno precisa tirar " << p2 << " na P2 para ser aprovado." << endl;

    system("pause");
    return 0;
}